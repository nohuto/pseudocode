/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C00907AC
 * Callers:
 *     IppCleanupIpsServiceChain @ 0x1C0088F28 (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C00904CC (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C01934C0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0193B60 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C019790C (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
    *(_BYTE *)(a2 + 40) = 1;
  }
}
