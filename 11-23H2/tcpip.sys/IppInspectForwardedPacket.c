/*
 * XREFs of IppInspectForwardedPacket
 * Callers:
 *     IppForwardPackets
 *     WfpReinjectTunnelPacketFL
 * Callees:
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpNlShimInspectForwardDatagram
 */

__int64 __fastcall IppInspectForwardedPacket(int a1, __int64 *a2)
{
  unsigned __int16 v4; // di
  __int64 v5; // rcx
  bool v6; // si
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebp
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int64 *v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  v4 = a1 != 0 ? 23 : 2;
  if ( a1 )
  {
    v5 = 10LL;
  }
  else
  {
    v5 = 8LL;
  }
  v6 = (unsigned int)KfdIsLayerEmpty(v5) != 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2[2] + 48) + 20LL) == 131
    && (unsigned int)WfpNlShimDiscoverPhysicalNexthopInterface(a1, a2) == 259 )
  {
    return 3LL;
  }
  v14 = &v15;
  v8 = NetioLookupForwardFlow((__int64)&gFlowsMgr, v4, a2[4]);
  if ( v8 )
  {
    if ( v8 != -1073741275 )
    {
      return 1LL;
    }
    v10 = 0LL;
    v15 = 0LL;
  }
  else
  {
    v10 = v15;
  }
  LOBYTE(v9) = v6;
  v11 = WfpNlShimInspectForwardDatagram(a1, v9, (__int64)a2, v10);
  v12 = v11;
  if ( !v6 && (!v11 || v11 == 3) )
  {
    if ( v15 )
    {
      NetioRefreshFlow((__int64)&gFlowsMgr);
    }
    else
    {
      LODWORD(v14) = 60;
      LODWORD(v13) = **(_DWORD **)*a2;
      NetioCreateForwardFlow((__int64)&gFlowsMgr, v4, a2[4], a2[5], v13, (__int64)v14, 0LL, (__int64)&v15);
    }
  }
  if ( v15 )
  {
    NetioReleaseFlow((__int64)&gFlowsMgr, (__int64)&v15);
  }
  *(_DWORD *)(a2[8] + 136) &= ~0x800000u;
  return v12;
}
