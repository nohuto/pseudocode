/*
 * XREFs of TtStartTimerEx @ 0x1C00692A8
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 *     IppStartNeighborTimer @ 0x1C00A9934 (IppStartNeighborTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00C8774 (Ipv6pRestartRouterDnsTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C0177E14 (IppRefreshUnicastRoute.c)
 *     IppRestartMfeTimer @ 0x1C018DF2C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C018E090 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C018E9E0 (IppInsertReassembly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  int v9; // ecx
  __int64 v11; // rax
  _QWORD *v12; // rcx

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
    return 0;
  if ( !a4 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    v11 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v12 = *(_QWORD **)(v11 + 8);
    if ( *v12 != v11 )
      __fastfail(3u);
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v11 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlResumeTimerWheel(a1, a3);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    return 0;
  return v4;
}
