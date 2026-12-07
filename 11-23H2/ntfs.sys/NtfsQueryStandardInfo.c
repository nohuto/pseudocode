/*
 * XREFs of NtfsQueryStandardInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsFillStandardInfo
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsQueryStandardInfo(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v10 = 0;
  memset(v13, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    v10 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 176),
           (int *)(*(_QWORD *)(a3 + 176) + 8LL),
           *(unsigned int *)(a3 + 248),
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v13) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a3, v13[0]);
    }
    else if ( *(_DWORD *)(a3 + 248) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x147000F0E63LL,
        v11,
        (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0E63LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0E63u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        986723LL);
    }
  }
  NtfsFillStandardInfo((__int64)a1, a2, a4, a3, a6);
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v12, v13);
  }
}
