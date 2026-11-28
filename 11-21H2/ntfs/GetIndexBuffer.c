/*
 * XREFs of GetIndexBuffer @ 0x1C0134560
 * Callers:
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPreparePinWriteStream @ 0x1C0134710 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1C0242CA0 (NtfsGetIndexBufferExceptionFilter.c)
 */

__int64 __fastcall GetIndexBuffer(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  int Record; // [rsp+4Ch] [rbp-7Ch]
  int v12[24]; // [rsp+50h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1, a2, (int)v12);
  Record = NtfsAllocateRecord(a1, a2 + 576, (int)v12);
  v8 = *(unsigned int *)(a2 + 720);
  v9 = Record * (__int64)(int)v8;
  *a4 = v9 + v8;
  NtfsPreparePinWriteStream(a1, a2, v9, *(unsigned int *)(a2 + 720));
  a3[1] = 0LL;
  a3[2] = 24LL;
  a3[3] = 0LL;
  strcpy(0LL, "INDX(");
  MEMORY[6] = (*(_DWORD *)(a2 + 720) >> 9) + 1;
  *(_WORD *)MEMORY[4] = 1;
  MEMORY[0x10] = Record * (unsigned int)*(unsigned __int8 *)(a2 + 724);
  MEMORY[0x1C] = ((MEMORY[4] + 2 * MEMORY[6] + 7) & 0xFFFFFFF8) - 24;
  MEMORY[0x18] = MEMORY[0x1C];
  MEMORY[0x20] = *(_DWORD *)(a2 + 720) - 24;
  NtfsCleanupAttributeContext(MEMORY[0x20], v12);
  return 0LL;
}
