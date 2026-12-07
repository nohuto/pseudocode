/*
 * XREFs of NtfsCloneFileRecord
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     SplitFileRecord
 * Callees:
 *     NtfsAllocateMftRecord
 *     NtfsInitializeMftRecord
 *     NtfsPinMftRecord
 *     NtfsVerifyFileRecordIsNotInUse
 */

PVOID __fastcall NtfsCloneFileRecord(_LIST_ENTRY *a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 QuadPart; // r14
  __int64 v11; // r9
  unsigned int *v12; // r8
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID v15; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v15 = 0LL;
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  QuadPart = FileOffset.QuadPart;
  LOBYTE(v11) = 1;
  v12 = (unsigned int *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord((__int64)a1, v5, v12, v11, a4, &v15, (LARGE_INTEGER)&FileOffset);
  NtfsVerifyFileRecordIsNotInUse((__int64)a1, a2, (__int64)v15, (__int64 *)QuadPart, 1);
  NtfsInitializeMftRecord((__int64)a1, v5, QuadPart, (__int64)v15, *a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v15 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v15 + 9) = 0;
  *(_WORD *)(QuadPart + 6) = *((_WORD *)v15 + 8);
  _InterlockedOr(v14, 0);
  *((_WORD *)v15 + 11) |= 1u;
  return v15;
}
