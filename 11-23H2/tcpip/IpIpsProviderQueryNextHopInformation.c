/*
 * XREFs of IpIpsProviderQueryNextHopInformation @ 0x1C0195780
 * Callers:
 *     IpIpsProviderResolveNeighbor @ 0x1C0195920 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C008889C (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C00E1174 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x1C01988F8 (WPP_SF_SD_ea_1C01988F8.c)
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rsi
  _QWORD *IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v10; // ecx

  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)a3 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v7) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain((_QWORD *)v7, a1);
    if ( IpsClientInServiceChain )
      *(_QWORD *)(a3 + 8) = IpsClientInServiceChain[3];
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
        (unsigned int)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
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
