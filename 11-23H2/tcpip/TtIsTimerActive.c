/*
 * XREFs of TtIsTimerActive @ 0x1C0182F14
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B56E4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B5868 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
