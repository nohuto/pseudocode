/*
 * XREFs of TtStartTimerEx
 * Callers:
 *     IppInsertReassembly
 *     IppRefreshUnicastRoute
 *     IppResetMulticastTimer
 *     IppRestartMfeTimer
 *     IppStartDadAnnouncementTimer
 *     IppStartMfeTimer
 *     IppStartNeighborTimer
 *     IppStartUnicastAddressTimer
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pRestartRouterDnsTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  int v9; // ecx
  __int64 v11; // rax
  __int64 *v12; // rcx

  v4 = a3 + a4;
  if ( a3 + a4 )
  {
    v8 = a3 + a4;
  }
  else
  {
    v4 = 1;
    v8 = 1;
  }
  v9 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 20) = v8;
  if ( v9 && v8 - v9 >= 0 )
  {
    return 0;
  }
  if ( !a4 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    v11 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v12 = *(__int64 **)(v11 + 8);
    if ( *v12 != v11 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v11 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
  {
    RtlResumeTimerWheel(a1, a3);
  }
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
  {
    return 0;
  }
  return v4;
}
