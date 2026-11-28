/*
 * XREFs of DPA_SetPtr @ 0x1801DFE9C
 * Callers:
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x18032BA70 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x180332260 (-Unadvise@CExplorerBrowser@@UEAAJK@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18056CB64 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1805806E0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18069ACDC (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     DPA_Grow @ 0x1801DFE08 (DPA_Grow.c)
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
