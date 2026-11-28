/*
 * XREFs of IconCacheDestroy @ 0x1800CE45C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x1800CE450 (SHELL32_IconCacheDestroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1802BF368 (-_ShellImageListTerm@@YAX_N@Z.c)
 * Callees:
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1802C5738 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 */

unsigned int IconCacheDestroy()
{
  unsigned int result; // eax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
