/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C011DC6C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsFillStandardInfo @ 0x1C011E000 (NtfsFillStandardInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  int v9; // r9d
  __int64 result; // rax
  __int64 v11; // rcx
  size_t v12; // [rsp+40h] [rbp-88h]
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  memset(v13, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    v8 = 1;
    LODWORD(v12) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 176),
           (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
           *(_DWORD *)(a3 + 248),
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           v12,
           (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v13[0]);
    }
    else if ( *(_DWORD *)(a3 + 248) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986719, v9, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0E5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0E5Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 986719LL);
    }
  }
  result = NtfsFillStandardInfo(a1, a6);
  if ( v8 )
    return NtfsCleanupAttributeContext(v11, v13);
  return result;
}
