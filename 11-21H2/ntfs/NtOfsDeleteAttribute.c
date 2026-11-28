/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C0293314
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C004FC48 (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C029B054 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  size_t v8; // [rsp+40h] [rbp-88h]
  size_t v9; // [rsp+40h] [rbp-88h]
  _QWORD v10[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v10, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 248) == 256 )
  {
    LODWORD(v8) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           256,
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           v8,
           (__int64)v10)
      && *(_BYTE *)(v10[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v10);
    memset(v10, 0, 0x58uLL);
    LODWORD(v9) = 0;
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 248),
      (PCUNICODE_STRING)(a3 + 256),
      0LL,
      1,
      0LL,
      v9,
      (__int64)v10);
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v10);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v10);
}
