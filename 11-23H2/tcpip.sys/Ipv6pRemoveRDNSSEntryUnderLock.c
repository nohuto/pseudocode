/*
 * XREFs of Ipv6pRemoveRDNSSEntryUnderLock
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pUninitializeRouterContext
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     TtIsTimerActive
 *     TtStopTimer
 */

void __fastcall Ipv6pRemoveRDNSSEntryUnderLock(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rax

  --*(_BYTE *)(a1 + 320);
  if ( TtIsTimerActive(a2 + 3) )
  {
    TtStopTimer(*(_QWORD *)(v4 + 360), v3);
  }
  v5 = *a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v6 = (_QWORD *)a2[1], (_QWORD *)*v6 != a2) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(a2, 'orPI');
}
