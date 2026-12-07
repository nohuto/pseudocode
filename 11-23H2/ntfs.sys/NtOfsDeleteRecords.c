/*
 * XREFs of NtOfsDeleteRecords
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePointInternal
 *     NtfsDeleteUnusedIds
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsUpdateSecurityIndexes
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupIndexContext
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 */

void __fastcall NtOfsDeleteRecords(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 v8[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v8, 0, sizeof(v8));
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v8);
    if ( FindNextIndexEntry(a1, a2, a4, 0LL, 0, (__int64)v8, 0, 0LL) )
    {
      DeleteFromIndex(a1, a2, v8);
    }
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v8);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v8);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
