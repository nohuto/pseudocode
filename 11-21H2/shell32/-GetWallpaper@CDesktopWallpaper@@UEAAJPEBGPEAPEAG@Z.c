/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18002CA30
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18055E030 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18002CB64 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18002CC6C (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18002CD40 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x18017627C (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18055A8AC (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x18055AAE0 (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x180560430 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rcx
  bool HasStaticMultimonAssignments; // r12
  __int64 v9; // rdi
  int Monitor; // ebx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  CWallpaperRenderer *v13; // rsi
  char v14; // r15
  int ImageForMonitor; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  struct _DPA *v20; // rcx
  int v21; // eax
  _WORD *Ptr; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // rdi
  int v26; // edx
  int v27; // ecx
  bool v28; // al
  bool v29; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-264h] BYREF
  unsigned __int16 v31[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 129);
  HasStaticMultimonAssignments = 0;
  v29 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v20 = *(struct _DPA **)(v7 + 16);
      if ( v20 )
        v21 = *(_DWORD *)v20;
      else
        v21 = 0;
      Ptr = DPA_GetPtr(v20, v21 - 1);
      v25 = -1LL;
      do
        ++v25;
      while ( Ptr[v25] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v24, v23, (_DWORD)Ptr, v25);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 129), a2, a3, &v29);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v28 = v29;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, (unsigned int)&pszStart, 0);
      v28 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v28 )
      return (unsigned int)Wallpaper;
  }
  v9 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v30) < 0
    || ((v30[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v13 = (CDesktopWallpaper *)((char *)this + 16);
    v14 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor(v13, a2);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v13, Monitor, v31, v12);
  }
  else
  {
    v13 = (CDesktopWallpaper *)((char *)this + 16);
    v14 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage(v13, v31, v11);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2 && (!v14 && CWallpaperRenderer::HasStaticMultimonAssignments(v13) || HasStaticMultimonAssignments) )
    {
      v31[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v9;
    while ( v31[v9] );
    v18 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, (unsigned int)v31, v9);
    if ( v18 < 0 )
      return (unsigned int)v18;
  }
  return (unsigned int)Wallpaper;
}
