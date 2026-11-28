/*
 * XREFs of NtfsCloneFileRecord @ 0x1C013E624
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DE14 (SplitFileRecord.c)
 * Callees:
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C013E72C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C013E764 (NtfsInitializeMftRecord.c)
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  LARGE_INTEGER v10; // r14
  _QWORD *QuadPart; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v14 = 0LL;
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  v10 = FileOffset;
  QuadPart = (_QWORD *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, QuadPart, 1, a4, &v14, (LARGE_INTEGER)&FileOffset);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, (_DWORD)v14, v10.LowPart, 1);
  NtfsInitializeMftRecord(a1, v5, v10.LowPart, (_DWORD)v14, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *(_WORD *)(v10.QuadPart + 6) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
