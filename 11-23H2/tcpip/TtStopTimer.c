/*
 * XREFs of TtStopTimer @ 0x1C00AAD1C
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C0014C74 (IppMfeSetTimeOut.c)
 *     TtFireTimerEx @ 0x1C00159DC (TtFireTimerEx.c)
 *     IppUpdateNeighbor @ 0x1C001C9EC (IppUpdateNeighbor.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077B20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0078060 (Ipv6pInterfaceSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppCancelMulticastTimer @ 0x1C0089948 (IppCancelMulticastTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     IppRestartDad @ 0x1C0093E5C (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C0095F28 (IppUninitializeNeighbor.c)
 *     IppDeleteUnicastRoute @ 0x1C00999D4 (IppDeleteUnicastRoute.c)
 *     IppResetMulticastTimer @ 0x1C00AAB24 (IppResetMulticastTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00D4314 (Ipv6pRestartRouterDnsTimer.c)
 *     IppConfirmNeighborReachability @ 0x1C0181398 (IppConfirmNeighborReachability.c)
 *     IppRefreshUnicastRoute @ 0x1C01868E8 (IppRefreshUnicastRoute.c)
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C019BF88 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C019BFFC (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C019C160 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C019D26C (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01B56E4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B5868 (Ipv6pRemoveRDNSSEntryUnderLock.c)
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
