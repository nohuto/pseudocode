/*
 * XREFs of TtIsTimerActive @ 0x1C01743A4
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A81A4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A8328 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
