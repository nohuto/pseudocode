/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(HWND *this, char *a2, unsigned __int16 *a3)
{
  unsigned int Error; // ebx
  int Monitor; // eax
  signed int updated; // eax
  char v8; // bp
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  Error = 0;
  if ( a2 && *(_WORD *)a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CWallpaperRenderer *)(this + 6), a2);
    if ( Monitor < 0 )
    {
      return (unsigned int)-2147024809;
    }
    updated = CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 6), Monitor, a3);
  }
  else
  {
    v8 = 0;
    if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) && (int)UpdateWallpaperTransition(2, 0LL) >= 0 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a3[v13] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, a3, v13, v15, (char **)&pv) >= 0 )
      {
        if ( (int)UpdateWallpaperTransition(12, (LPARAM)pv) < 0 )
        {
          CoTaskMemFree(pv);
        }
        else
        {
          v8 = 1;
        }
      }
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
      if ( v8 )
      {
        goto LABEL_20;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u) < 0 )
    {
      Error = ResultFromKnownLastError();
      if ( (Error & 0x80000000) != 0 )
      {
        return Error;
      }
    }
    PostMessageW(this[1], 0x34u, 4uLL, 0LL);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 2u) >= 0 )
    {
LABEL_20:
      NotifyDesktopStickerEditor((__int64)a3);
      return Error;
    }
    updated = ResultFromKnownLastError();
  }
  Error = updated;
  if ( updated >= 0 )
  {
    goto LABEL_20;
  }
  return Error;
}
