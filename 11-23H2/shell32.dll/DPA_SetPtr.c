/*
 * XREFs of DPA_SetPtr
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     ?Unadvise@CExplorerBrowser@@UEAAJK@Z
 * Callees:
 *     DPA_Grow
 *     memset_0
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
