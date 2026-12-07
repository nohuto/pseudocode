/*
 * XREFs of IppRemoveIpsClientFromServiceChain
 * Callers:
 *     IpIpsProviderDetachFromInterface
 *     IppCleanupIpsServiceChain
 *     IppUpdateIpsServiceChainsForClient
 * Callees:
 *     IppFindIpsClientInServiceChain
 *     WPP_SF_SD
 */

void __fastcall IppRemoveIpsClientFromServiceChain(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *IpsClientInServiceChain; // rbx
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // [rsp+20h] [rbp-18h]

  IpsClientInServiceChain = a4;
  v5 = a1;
  if ( a4 || (IpsClientInServiceChain = IppFindIpsClientInServiceChain(a2, a3)) != 0LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v9 = *(_DWORD *)(v5 + 8);
      WPP_SF_SD(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
        (const wchar_t *)(IpsClientInServiceChain[2] + 28LL),
        v9);
    }
    if ( IpsClientInServiceChain[3] )
    {
      v6 = IpsClientInServiceChain[2];
      IpsClientInServiceChain[3] = 0LL;
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 72), 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(IpsClientInServiceChain[2] + 72LL), 1u);
    v7 = *IpsClientInServiceChain;
    if ( *(_QWORD **)(*IpsClientInServiceChain + 8LL) != IpsClientInServiceChain
      || (v8 = (_QWORD *)IpsClientInServiceChain[1], (_QWORD *)*v8 != IpsClientInServiceChain) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    ExFreePoolWithTag(IpsClientInServiceChain, 'pSPI');
  }
}
