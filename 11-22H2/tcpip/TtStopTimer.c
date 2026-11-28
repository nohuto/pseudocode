/*
 * XREFs of TtStopTimer @ 0x1C00AA49C
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C0014C74 (IppMfeSetTimeOut.c)
 *     TtFireTimerEx @ 0x1C00159DC (TtFireTimerEx.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077180 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00776C0 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0077D70 (IppAddressSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppCancelMulticastTimer @ 0x1C00891C8 (IppCancelMulticastTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppRestartDad @ 0x1C00936DC (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C00957A8 (IppUninitializeNeighbor.c)
 *     IppDeleteUnicastRoute @ 0x1C0099254 (IppDeleteUnicastRoute.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00D3684 (Ipv6pRestartRouterDnsTimer.c)
 *     IppConfirmNeighborReachability @ 0x1C0180658 (IppConfirmNeighborReachability.c)
 *     IppRefreshUnicastRoute @ 0x1C0185B88 (IppRefreshUnicastRoute.c)
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C019B228 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C019B29C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C019B400 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C019C50C (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B4834 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B49B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
