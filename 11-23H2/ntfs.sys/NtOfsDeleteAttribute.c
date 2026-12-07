/*
 * XREFs of NtOfsDeleteAttribute
 * Callers:
 *     EfsDeleteEfsData
 *     NtfsClearDesiredStorageClass
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 */

void __fastcall NtOfsDeleteAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v8[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v8, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 248) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (int *)(a2 + 8),
           256LL,
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v8)
      && *(_BYTE *)(v8[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, 0LL, (_CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      a1,
      a2,
      (int *)(a2 + 8),
      *(unsigned int *)(a3 + 248),
      (PCUNICODE_STRING)(a3 + 256),
      0LL,
      1u,
      0LL,
      0,
      (unsigned __int64)v8);
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v8);
}
