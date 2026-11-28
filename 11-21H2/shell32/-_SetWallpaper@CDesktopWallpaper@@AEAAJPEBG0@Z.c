/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x18055D4C4
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055D614 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180054C14 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x18017627C (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18055B150 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180561490 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(HWND *this, char *a2, unsigned __int16 *a3)
{
  signed int Error; // ebx
  int Monitor; // eax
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
    if ( Monitor >= 0 )
      return (unsigned int)CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 6), Monitor, a3);
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)UpdateWallpaperTransition(4, 0LL) || (int)UpdateWallpaperTransition(2, 0LL) < 0 )
      goto LABEL_23;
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
    UpdateWallpaperTransition(3, *((unsigned int *)this + 274));
    if ( !v8 )
    {
LABEL_23:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
        1u);
      if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u) >= 0
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        PostMessageW(this[1], 0x34u, 4uLL, 0LL);
        if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 2u) < 0 )
          return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)Error;
}
