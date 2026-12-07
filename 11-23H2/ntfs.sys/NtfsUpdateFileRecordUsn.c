/*
 * XREFs of NtfsUpdateFileRecordUsn
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateFileRecordUsn(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _DWORD *v4; // rsi
  __int64 v8; // r9
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = (_DWORD *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA3002B1A23LL, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1A23LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B1A23u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)v4, a2, 2824739LL);
    JUMPOUT(0x1C01EA796LL);
  }
  NtfsChangeAttributeValue(a1, a2, 0x40u, &v9, 8u, 0, 0, 0, 0, a4);
}
