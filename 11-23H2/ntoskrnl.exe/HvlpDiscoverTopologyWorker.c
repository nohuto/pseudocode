/*
 * XREFs of HvlpDiscoverTopologyWorker
 * Callers:
 *     HvlpDiscoverTopologyComplete
 *     HvlpDiscoverTopologyLocal
 * Callees:
 *     HvlpDiscoverTopologyAmd
 *     HvlpDiscoverTopologyIntel
 */

__int64 __fastcall HvlpDiscoverTopologyWorker(ULONG a1, unsigned int a2, unsigned int *a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( HvlpCpuVendor == 1 )
  {
    return HvlpDiscoverTopologyAmd(a1, a2, a3, a4);
  }
  if ( HvlpCpuVendor == 2 )
  {
    return HvlpDiscoverTopologyIntel(a1, a2, a3, a4);
  }
  return result;
}
