/*
 * XREFs of IpIpsAcquireClientRundownProtectionEx @ 0x1C01941E8
 * Callers:
 *     IpIpsProviderPendPackets @ 0x1C0195230 (IpIpsProviderPendPackets.c)
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireClientRundownProtectionEx(__int64 a1, ULONG a2)
{
  char v2; // bl

  v2 = 0;
  if ( a1 )
    return ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), a2) != 0;
  return v2;
}
