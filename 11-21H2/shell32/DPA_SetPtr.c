/*
 * XREFs of DPA_SetPtr @ 0x18017AA86
 * Callers:
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1802D8A10 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x1802DF740 (-Unadvise@CExplorerBrowser@@UEAAJK@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1804D4754 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1805ED85C (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     DPA_Grow @ 0x1805DDF28 (DPA_Grow.c)
 */

BOOL __stdcall DPA_SetPtr(HDPA hdpa, int i, void *p)
{
  __int64 v3; // rdi
  int v6; // esi

  v3 = i;
  if ( hdpa && (unsigned int)i <= 0x7FFFFFFE )
  {
    if ( i < *(_DWORD *)hdpa )
    {
LABEL_6:
      *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v3) = p;
      return 1;
    }
    v6 = i + 1;
    if ( DPA_Grow(hdpa, i + 1) )
    {
      memset_0((void *)(*((_QWORD *)hdpa + 1) + 8LL * *(int *)hdpa), 0, 8LL * ((int)v3 - *(_DWORD *)hdpa));
      *(_DWORD *)hdpa = v6;
      goto LABEL_6;
    }
  }
  return 0;
}
