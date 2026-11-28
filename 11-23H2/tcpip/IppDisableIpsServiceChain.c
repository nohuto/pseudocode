/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C0090F2C
 * Callers:
 *     IppCleanupIpsServiceChain @ 0x1C00896A8 (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C0090C4C (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0194220 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C01948C0 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C019866C (IppUpdateIpsServiceChainsForClient.c)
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
