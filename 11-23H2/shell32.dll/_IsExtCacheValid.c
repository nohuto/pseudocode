/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z
 * Callees:
 *     <none>
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // edi
  unsigned int v1; // ebx

  v0 = 0;
  if ( g_pExtCache )
  {
    v1 = g_cTicksExtCount;
    if ( GetTickCount() - v1 <= 0x5265C00 )
    {
      LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
    }
  }
  return v0;
}
