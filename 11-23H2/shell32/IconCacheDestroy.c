/*
 * XREFs of IconCacheDestroy @ 0x1800E15DC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x1800E15D0 (SHELL32_IconCacheDestroy.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030C40 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18031E650 (-Detach@CIconCache@@QEAAXXZ.c)
 */

__int64 IconCacheDestroy()
{
  __int64 result; // rax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
