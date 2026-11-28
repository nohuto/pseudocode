/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x180069934
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x180069674 (-_EnsureExtCache@@YAHXZ.c)
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180069728 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     <none>
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // edi
  unsigned int v2; // ebx

  v0 = 0;
  if ( g_pExtCache )
  {
    v2 = g_cTicksExtCount;
    if ( GetTickCount() - v2 <= 0x5265C00 )
      LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  }
  return v0;
}
