/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18002CD40 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003655C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180054C14 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180056718 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A6DD0 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800ED324 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801761FC (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180532E28 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180532EEC (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1805330BC (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1805339E4 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055F460 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055FA64 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x180560430 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  unsigned __int64 v5; // r8
  CDesktopBrowser *v6; // rbx
  int v7; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  bool v16; // zf
  bool v17; // dl
  int v18; // eax
  CDesktopBrowser *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int active; // ebp
  unsigned int v25; // ebp
  unsigned int v26; // [rsp+30h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v5 = a2;
  v6 = (CDesktopBrowser *)this;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 != 8 )
    {
      if ( (_DWORD)a2 != 9 )
      {
        if ( (unsigned int)a2 > 0xB )
        {
          if ( (_DWORD)a2 == 13 )
          {
            v7 = *((_DWORD *)this + 176);
            if ( a3 )
            {
              *((_DWORD *)this + 176) = v7 + 1;
              CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1uLL, 0LL);
              CDesktopBrowser::_PrepareDesktopForAnimation(v6, 1);
            }
            else
            {
              *((_DWORD *)this + 176) = v7 - 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::GetImpl'::`2'::impl,
                0);
            }
            *(_BYTE *)(*((_QWORD *)v6 + 54) + 109LL) = *((_DWORD *)v6 + 176) != 0;
          }
          else if ( (_DWORD)a2 == 12 )
          {
            if ( a3 )
            {
              CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
              CoTaskMemFree(a3);
            }
          }
          else
          {
            if ( a3 == (unsigned int *)0xFFFFFFFFLL
              && QISearch(this[54], &stru_180613070, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, ppv) >= 0 )
            {
              (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v26);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
              CDesktopBrowser::_SetDWMAndImmersiveColor(v19, v26);
            }
            CDesktopBrowser::_EnsureAutoColorization(v6, 0);
          }
          return v3;
        }
        v3 = -2147467259;
        if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
          return v3;
        v11 = *(_QWORD *)(v20 + 432);
        v12 = 0LL;
        if ( v21 == 10 )
          v12 = (__int64)a3;
        v10 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v11 + 48), v12);
        goto LABEL_24;
      }
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                             (CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL),
                             (__int64)a3);
    }
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this)
      || (active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v23 + 432) + 48LL)),
          (int)CDesktopWallpaper::GetPosition(
                 (CDesktopWallpaper *)(*((_QWORD *)v6 + 54) + 32LL),
                 (enum DESKTOP_WALLPAPER_POSITION *)&v26) >= 0)
      && ((v26 - 1) & 0xFFFFFFFB) == 0
      || active <= 1
      || (v25 = active + 1, v25 <= 1) )
    {
      v25 = 1;
    }
    *a3 = v25;
    return v3;
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
      goto LABEL_26;
    case 0:
LABEL_42:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &CDesktopBrowser_WallpaperAnimation_Setup_Start, a2, 1LL, ppv);
      v18 = *((_DWORD *)v6 + 168) + 1;
      *((_DWORD *)v6 + 168) = v18;
      if ( *((_BYTE *)v6 + 295) && v18 == 1 )
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation(v6, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &CDesktopBrowser_WallpaperAnimation_Setup_Stop, v5, 1LL, ppv);
      return v3;
    case 1:
      v17 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v17);
    case 2:
      if ( ++*((_DWORD *)this + 60) == 1 )
        *((_BYTE *)this + 294) = 0;
      goto LABEL_42;
    case 3:
      v16 = (*((_DWORD *)this + 60))-- == 1;
      if ( v16 && *((_BYTE *)this + 294) && *((_BYTE *)this + 295) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      v17 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v17);
  }
  if ( (_DWORD)a2 != 4 )
  {
    if ( (_DWORD)a2 != 5 )
    {
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v10 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v9 + 432) + 48LL), (__int64)a3);
LABEL_24:
      v3 = v10;
      if ( v10 < 0 )
        return v3;
      this = (void **)v6;
LABEL_26:
      CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)this, 0x1Au, 0x14uLL, 0LL);
      return v3;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v3;
    return (unsigned int)CWallpaperRenderer::GetLatestImage(
                           (CWallpaperRenderer *)(*(_QWORD *)(v13 + 432) + 48LL),
                           (unsigned __int16 *)a3,
                           v14);
  }
  if ( !*((_DWORD *)this + 168) || !*((_BYTE *)this + 295) )
    return 1;
  return v3;
}
