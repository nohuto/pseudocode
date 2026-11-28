/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060CC10
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x1806111F0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180614190 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1801D99AA (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1801D9AEE (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801D9C22 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1801D9F38 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801DABE0 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1806000C0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18060CE30 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x18060D0C8 (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix@@@details@wil@@QEAA_NXZ @ 0x180613798 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, unsigned __int16 *a2, char **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rcx
  bool HasStaticMultimonAssignments; // r12
  struct _DPA *v9; // rcx
  int v10; // eax
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // al
  unsigned __int64 v18; // rdi
  int Monitor; // ebx
  CWallpaperRenderer *v20; // rsi
  char v21; // r15
  int ImageForMonitor; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-278h]
  bool v28; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v30[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 129);
  HasStaticMultimonAssignments = 0;
  v28 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(struct _DPA **)(v7 + 16);
      if ( v9 )
        v10 = *(_DWORD *)v9;
      else
        v10 = 0;
      Ptr = (const WCHAR *)DPA_GetPtr(v9, v10 - 1);
      v14 = -1LL;
      do
        ++v14;
      while ( Ptr[v14] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, Ptr, v14, v27, a3);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 129), a2, (unsigned __int16 **)a3, &v28);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v17 = v28;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, &pszStart, 0LL, v27, a3);
      v17 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v17 )
      return (unsigned int)Wallpaper;
  }
  v18 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v29) < 0
    || ((v29[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v20 = (CDesktopWallpaper *)((char *)this + 16);
    v21 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor(v20, (char *)a2);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v20, Monitor, v30);
  }
  else
  {
    v20 = (CDesktopWallpaper *)((char *)this + 16);
    v21 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage(v20, v30);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2 && (!v21 && CWallpaperRenderer::HasStaticMultimonAssignments(v20) || HasStaticMultimonAssignments) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix>::GetImpl'::`2'::impl)
        && IsDesktopSpotlightEnabled(v24) )
      {
        Wallpaper = 0;
      }
      else
      {
        v30[0] = 0;
        Wallpaper = 1;
      }
    }
    do
      ++v18;
    while ( v30[v18] );
    v25 = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, v30, v18, v27, a3);
    if ( v25 < 0 )
      return (unsigned int)v25;
  }
  return (unsigned int)Wallpaper;
}
