/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x1C015D418
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015C4F0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015D0FC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C00DD760 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C00DDA10 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C00DF630 (IppInspectLookupNlClientFlags.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rdx
  int v5; // r14d
  char v6; // bp
  int v7; // esi
  char v8; // al
  __int64 v9; // r8
  int v11; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+10h] BYREF

  v11 = 0;
  v3 = WfpAleAcquireStackEndpoint(*(_DWORD **)(a1 + 88), &v11);
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v12 = 0LL;
    v5 = *(_DWORD *)(v4 + 52) & 0x10;
    v6 = (*(_DWORD *)(v4 + 48) & 0x10) != 0;
    LOWORD(v2) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v2, v4, &v12);
    if ( v7 >= 0 )
    {
      v8 = IppInspectLookupNlClientFlags(*(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 96), v6);
      if ( v5 )
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 472LL);
      else
        v9 = 0LL;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v8,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v12,
        v9,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 88),
        *(_DWORD *)(a1 + 80),
        v6,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( v3 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v3, v11);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
