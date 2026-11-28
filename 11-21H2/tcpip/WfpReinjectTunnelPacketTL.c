/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x1C014D1B0
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C014BE0C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C014CA00 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpAleAcquireStackEndpoint @ 0x1C00CEDA0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C00CEFC0 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01295E0 (InetInspectDereferenceEndpoint.c)
 *     IppInspectLookupNlClientFlags @ 0x1C017AFA0 (IppInspectLookupNlClientFlags.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  __int64 v2; // rcx
  KSPIN_LOCK v3; // rdi
  __int64 v4; // rdx
  int v5; // r14d
  char v6; // bp
  int v7; // esi
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+10h] BYREF

  v13 = 0;
  v3 = WfpAleAcquireStackEndpoint(*(_DWORD **)(a1 + 88), (unsigned int *)&v13);
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v14 = 0LL;
    v5 = *(_DWORD *)(v4 + 52) & 0x10;
    v6 = (*(_DWORD *)(v4 + 48) & 0x10) != 0;
    LOWORD(v2) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v2, v4, &v14);
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = v6;
      v9 = IppInspectLookupNlClientFlags(*(unsigned int *)(a1 + 48), *(unsigned int *)(a1 + 96), v8);
      v10 = *(_QWORD *)(a1 + 88);
      if ( v5 )
        v11 = *(_QWORD *)(v10 + 472);
      else
        v11 = 0LL;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v9,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v14,
        v11,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        v10,
        *(_DWORD *)(a1 + 80),
        v6,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( v3 != -1LL )
      InetInspectDereferenceEndpoint(v3, v13);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
