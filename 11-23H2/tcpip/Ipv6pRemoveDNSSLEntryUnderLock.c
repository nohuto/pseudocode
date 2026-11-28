/*
 * XREFs of Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B56E4
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094EF0 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00D4428 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B63C0 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B653C (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     TtIsTimerActive @ 0x1C0182F14 (TtIsTimerActive.c)
 */

void __fastcall Ipv6pRemoveDNSSLEntryUnderLock(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rax

  --*(_BYTE *)(a1 + 321);
  if ( TtIsTimerActive(a2 + 3) )
    TtStopTimer(*(_QWORD *)(v4 + 360), v3);
  v5 = *a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v6 = (_QWORD *)a2[1], (_QWORD *)*v6 != a2) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
