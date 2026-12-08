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
  __int64 *v4; // rsi
  __int64 v8; // r9
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = (__int64 *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)0x10,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA3002B1A23LL, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1A23LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B1A23u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, v4, (_LIST_ENTRY *)a2, 2824739LL);
  }
  NtfsChangeAttributeValue(a1, a2, 0x40u, &v9, 8u, 0, 0, 0, 0, a4);
}
