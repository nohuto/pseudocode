/*
 * XREFs of GetIndexBuffer
 * Callers:
 *     InsertWithBufferSplit
 *     PushIndexRoot
 * Callees:
 *     memset
 *     NtfsAllocateRecord
 *     NtfsCleanupAttributeContext
 *     NtfsGetIndexBufferExceptionFilter
 *     NtfsPreparePinWriteStream
 *     NtfsRaiseStatusInternal
 *     NtfsUpdateRecordAllocationContext
 */

_WORD *__fastcall GetIndexBuffer(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int Record; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-A8h]
  _WORD *v16; // [rsp+40h] [rbp-88h] BYREF
  int v17[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v18[12]; // [rsp+50h] [rbp-78h] BYREF

  v16 = 0LL;
  v17[0] = 0;
  memset(v18, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1, a2, v18, v17);
  Record = NtfsAllocateRecord(a1);
  v17[1] = Record;
  v9 = *(unsigned int *)(a2 + 720);
  v10 = Record * (__int64)(int)v9;
  *a4 = v10 + v9;
  NtfsPreparePinWriteStream(a1, a2, (LARGE_INTEGER)v10, *(unsigned int *)(a2 + 720), v15, (PVOID *)a3, (PVOID *)&v16);
  v11 = v16;
  *(_QWORD *)(a3 + 8) = v16;
  *(_QWORD *)(a3 + 16) = v11 + 6;
  *(_QWORD *)(a3 + 24) = 0LL;
  *v11 = IndexSignature;
  v16[2] = 40;
  v16[3] = (*(_DWORD *)(a2 + 720) >> 9) + 1;
  *(_WORD *)((char *)v16 + (unsigned __int16)v16[2]) = 1;
  *((_QWORD *)v16 + 2) = Record * (unsigned int)*(unsigned __int8 *)(a2 + 724);
  v12 = (((unsigned __int16)v16[2] + 2 * (unsigned __int16)v16[3] + 7) & 0xFFFFFFF8) - 24;
  *((_DWORD *)v16 + 7) = v12;
  *((_DWORD *)v16 + 6) = v12;
  v13 = (unsigned int)(*(_DWORD *)(a2 + 720) - 24);
  *((_DWORD *)v16 + 8) = v13;
  NtfsCleanupAttributeContext(v13, v18);
  return v16;
}
