/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1806137EC
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180613948 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800D410C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18015A108 (-NotifyDesktopStickerEditor@@YA-AUfire_and_forget@winrt@@PEBG@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7870 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1801D953A (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18060639C (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18060EF8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(HWND *this, char *a2, unsigned __int16 *a3)
{
  unsigned int Error; // ebx
  int Monitor; // eax
  signed int updated; // eax
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  Error = 0;
  if ( a2 && *(_WORD *)a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CWallpaperRenderer *)(this + 6), a2);
    if ( Monitor < 0 )
      return (unsigned int)-2147024809;
    updated = CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 6), Monitor, a3);
  }
  else
  {
    v8 = 0;
    if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) && (int)UpdateWallpaperTransition(2, 0LL) >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a3[v11] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, a3, v11, v13, (char **)&pv) >= 0 )
      {
        if ( (int)UpdateWallpaperTransition(12, (LPARAM)pv) < 0 )
          CoTaskMemFree(pv);
        else
          v8 = 1;
      }
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
      if ( v8 )
        goto LABEL_20;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      1u);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u) < 0 )
    {
      Error = ResultFromKnownLastError();
      if ( (Error & 0x80000000) != 0 )
        return Error;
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
    goto LABEL_20;
  return Error;
}
