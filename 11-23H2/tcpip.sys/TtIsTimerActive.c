/*
 * XREFs of TtIsTimerActive
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
