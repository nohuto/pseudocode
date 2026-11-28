/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C0101904
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  size_t v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v4 = a2 + 8;
  LODWORD(v13) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v13, a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2825326, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1C6ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B1C6Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2825326LL);
  }
  LOBYTE(v14) = 0;
  LOBYTE(v12) = 0;
  LOBYTE(v11) = 0;
  LOBYTE(v10) = 0;
  return NtfsChangeAttributeValue(a1, a2, 64LL, &v15, 8, v10, v11, v12, v14, a4);
}
