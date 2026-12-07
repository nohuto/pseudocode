/*
 * XREFs of NtfsSetAndGetVolumeTimes
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsSetAndGetVolumeTimes(_LIST_ENTRY *a1, _QWORD *a2, char a3)
{
  __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[24] + 176LL),
          (int *)(*(_QWORD *)(a2[24] + 176LL) + 8LL),
          16LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xD900461CFALL,
      v6,
      (_DWORD *)(*(_QWORD *)(a2[24] + 176LL) + 8LL),
      *(_QWORD *)(a2[24] + 176LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xD900461CFALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x461CFAu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000032,
      (__int64 *)(*(_QWORD *)(a2[24] + 176LL) + 8LL),
      *(_QWORD *)(a2[24] + 176LL),
      4594938LL);
  }
  v7 = (_QWORD *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20LL));
  a2[56] = *v7;
  a2[57] = v7[1];
  a2[58] = v7[2];
  a2[59] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v9);
  if ( a3 )
  {
    NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x900461D2CLL);
  }
  NtfsCleanupAttributeContext(v8, v9);
}
