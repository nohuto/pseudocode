/*
 * XREFs of TtFireTimerEx @ 0x1C006B9A4
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00C8888 (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x1C018EF44 (IppReassemblyTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADF30 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebp
  __int64 *NextExpiredTimerWheelEntry; // rax
  __int64 *v8; // rbx
  __int64 **v10; // rax

  a3[1] = (__int64)a3;
  *a3 = (__int64)a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = (__int64 *)RtlGetNextExpiredTimerWheelEntry(a1);
      v8 = NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
        break;
      TtStopTimer(a1, NextExpiredTimerWheelEntry);
      v10 = (__int64 **)a3[1];
      if ( *v10 != a3 )
        __fastfail(3u);
      *v8 = (__int64)a3;
      ++v6;
      v8[1] = (__int64)v10;
      *v10 = v8;
      a3[1] = (__int64)v8;
    }
  }
  return v6;
}
