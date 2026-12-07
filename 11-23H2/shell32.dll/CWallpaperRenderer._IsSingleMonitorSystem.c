/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ
 * Callers:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 2);
  result = 0;
  if ( !v1 || *(int *)(v1 + 344) < 2 )
  {
    return 1;
  }
  return result;
}
