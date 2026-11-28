/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C02A0CAC
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C00527EC (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C02A89B4 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v8[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v8, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 248) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           0x100u,
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v8)
      && *(_BYTE *)(v8[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 248),
      (PCUNICODE_STRING)(a3 + 256),
      0LL,
      1,
      0LL,
      0,
      (unsigned __int64)v8);
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v8);
}
