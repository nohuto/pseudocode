/*
 * XREFs of TtStopTimer @ 0x1C003E6BC
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C003DE88 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C003E2D8 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     IppMfeSetTimeOut @ 0x1C006B4E8 (IppMfeSetTimeOut.c)
 *     TtFireTimerEx @ 0x1C006B9A4 (TtFireTimerEx.c)
 *     IppDeleteUnicastRoute @ 0x1C009100C (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0091830 (IppCancelMulticastTimer.c)
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C009D380 (IppUninitializeNeighbor.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00C8774 (Ipv6pRestartRouterDnsTimer.c)
 *     IppConfirmNeighborReachability @ 0x1C0172C98 (IppConfirmNeighborReachability.c)
 *     IppRefreshUnicastRoute @ 0x1C0177E14 (IppRefreshUnicastRoute.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C018DEB8 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C018DF2C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C018E090 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C018F1AC (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A81A4 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A8328 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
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
