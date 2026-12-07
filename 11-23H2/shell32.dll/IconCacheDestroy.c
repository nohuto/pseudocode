/*
 * XREFs of IconCacheDestroy
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     SHELL32_IconCacheDestroy
 * Callees:
 *     ?Detach@CIconCache@@QEAAXXZ
 *     ?Release@CIconCache@@UEAAKXZ
 */

__int64 __fastcall IconCacheDestroy(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache, a2);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
