/*
 * XREFs of TtIsTimerActive @ 0x1C01821D4
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B4834 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B49B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
