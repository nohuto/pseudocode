/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C00E9330
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v4 = a2 + 8;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824739, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1A23LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B1A23u);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824739LL);
  }
  LOBYTE(v13) = 0;
  LOBYTE(v12) = 0;
  LOBYTE(v11) = 0;
  LOBYTE(v10) = 0;
  return NtfsChangeAttributeValue(a1, a2, 64LL, &v14, 8, v10, v11, v12, v13, a4);
}
