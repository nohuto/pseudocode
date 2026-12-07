/*
 * XREFs of TtFireTimerEx
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppReassemblyTimeout
 *     IppTimeout
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDnsTimeout
 * Callees:
 *     TtStopTimer
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  _QWORD *v8; // rbx
  _QWORD *v10; // rax

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1);
      v8 = (_QWORD *)NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
      {
        break;
      }
      TtStopTimer(a1, NextExpiredTimerWheelEntry);
      v10 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v10 != a3 )
      {
        __fastfail(3u);
      }
      *v8 = a3;
      ++v6;
      v8[1] = v10;
      *v10 = v8;
      a3[1] = v8;
    }
  }
  return v6;
}
