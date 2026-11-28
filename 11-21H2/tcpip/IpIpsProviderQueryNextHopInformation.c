/*
 * XREFs of IpIpsProviderQueryNextHopInformation @ 0x1C0186FC0
 * Callers:
 *     IpIpsProviderResolveNeighbor @ 0x1C0187160 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C00D0630 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0187E60 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x1C018A818 (WPP_SF_SD_ea_1C018A818.c)
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v10; // ecx

  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)a3 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v7) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v7, a1);
    if ( IpsClientInServiceChain )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(IpsClientInServiceChain + 24);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 16), 1u);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        70,
        (unsigned int)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
        a1 + 28,
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL));
    }
  }
  result = *(unsigned int *)(**(_QWORD **)(a2 + 8) + 20LL);
  *(_DWORD *)(a3 + 16) = result;
  if ( *(_DWORD *)a2 == 1701736521 )
  {
    result = *(_QWORD *)(a2 + 16);
    v10 = *(_DWORD *)(result + 84);
  }
  else
  {
    *(_DWORD *)(a3 + 24) |= 1u;
    v10 = -1;
  }
  *(_DWORD *)(a3 + 20) = v10;
  return result;
}
