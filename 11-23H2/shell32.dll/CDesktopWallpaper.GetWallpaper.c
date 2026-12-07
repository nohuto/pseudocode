/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix@@@details@wil@@QEAA_NXZ
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, char *a2, char **a3)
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
  __int64 v25; // r8
  int *v26; // r9
  int v27; // eax
  int v29; // [rsp+20h] [rbp-278h]
  bool v30; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v31[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v32[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
  {
    return (unsigned int)Wallpaper;
  }
  v7 = *((_QWORD *)this + 129);
  HasStaticMultimonAssignments = 0;
  v30 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(struct _DPA **)(v7 + 16);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
      }
      Ptr = (const WCHAR *)DPA_GetPtr(v9, v10 - 1);
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( Ptr[v14] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, Ptr, v14, v29, a3);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((struct _DPA ***)this + 129), a2, a3, &v30);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v17 = v30;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, &pszStart, 0LL, v29, a3);
      v17 = 1;
      if ( Wallpaper < 0 )
      {
        return (unsigned int)Wallpaper;
      }
      Wallpaper = 1;
    }
    if ( v17 )
    {
      return (unsigned int)Wallpaper;
    }
  }
  v18 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v31) < 0
    || ((v31[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v20 = (CDesktopWallpaper *)((char *)this + 16);
    v21 = 0;
    if ( a2 )
    {
      Monitor = CWallpaperRenderer::FindMonitor(v20, a2);
    }
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v20, Monitor, (char *)v32);
  }
  else
  {
    v20 = (CDesktopWallpaper *)((char *)this + 16);
    v21 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage(v20, v32);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2 && (!v21 && CWallpaperRenderer::HasStaticMultimonAssignments(v20) || HasStaticMultimonAssignments) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix>::GetImpl'::`2'::impl,
             v23,
             v25,
             v26)
        && IsDesktopSpotlightEnabled(v24) )
      {
        Wallpaper = 0;
      }
      else
      {
        v32[0] = 0;
        Wallpaper = 1;
      }
    }
    do
    {
      ++v18;
    }
    while ( v32[v18] );
    v27 = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, v32, v18, v29, a3);
    if ( v27 < 0 )
    {
      return (unsigned int)v27;
    }
  }
  return (unsigned int)Wallpaper;
}
