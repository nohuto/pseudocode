/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800635CC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FB94 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079C38 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007D28C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800D410C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800E21DC (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1801D7928 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D908A (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801D97B2 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801DA770 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1805CCF0C (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1805CCFD0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1805CDC60 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806048C4 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180604B4C (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  unsigned __int64 v5; // r8
  CDesktopBrowser *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  bool v12; // zf
  bool v13; // dl
  int v14; // eax
  CDesktopBrowser *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int active; // ebp
  unsigned int v24; // ebp
  unsigned int v26; // [rsp+30h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v5 = a2;
  v6 = (CDesktopBrowser *)this;
  if ( a2 > 7 )
  {
    if ( a2 == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL));
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v6 + 54) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v26) >= 0
          && ((v26 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v24 = active + 1, v24 <= 1) )
        {
          v24 = 1;
        }
        *a3 = v24;
      }
      else
      {
        *a3 = 1;
      }
      return v3;
    }
    if ( a2 != 9 )
    {
      if ( a2 != 10 && a2 != 11 )
      {
        switch ( a2 )
        {
          case 0xCuLL:
            if ( a3 )
            {
              CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
              CoTaskMemFree(a3);
            }
            break;
          case 0xDuLL:
            v16 = *((_DWORD *)this + 196);
            if ( a3 )
            {
              *((_DWORD *)this + 196) = v16 + 1;
              CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1uLL, 0LL);
              CDesktopBrowser::_PrepareDesktopForAnimation(v6, 1);
            }
            else
            {
              *((_DWORD *)this + 196) = v16 - 1;
            }
            if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v6) )
              *(_BYTE *)(*((_QWORD *)v6 + 54) + 109LL) = *((_DWORD *)v6 + 196) != 0;
            else
              return (unsigned int)-2147467259;
            break;
          case 0xEuLL:
            if ( a3 == (unsigned int *)0xFFFFFFFFLL
              && QISearch(this[54], &stru_1806D4820, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, ppv) >= 0 )
            {
              (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v26);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
              CDesktopBrowser::_SetDWMAndImmersiveColor(v15, v26);
            }
            CDesktopBrowser::_EnsureAutoColorization(v6, 0);
            break;
          default:
            return (unsigned int)-2147024809;
        }
        return v3;
      }
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v19 = *(_QWORD *)(v17 + 432);
      v20 = 0LL;
      if ( v18 == 10 )
        v20 = (__int64)a3;
      v8 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v19 + 48), v20);
      goto LABEL_11;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v3;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v21 + 432) + 48LL),
                           (__int64)a3);
  }
  switch ( a2 )
  {
    case 7uLL:
LABEL_13:
      CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)this, 0x1Au, 0x14uLL, 0LL);
      return v3;
    case 0uLL:
LABEL_28:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &CDesktopBrowser_WallpaperAnimation_Setup_Start, v5, 1LL, ppv);
      v14 = *((_DWORD *)v6 + 188) + 1;
      *((_DWORD *)v6 + 188) = v14;
      if ( *((_BYTE *)v6 + 295) && v14 == 1 )
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation(v6, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &CDesktopBrowser_WallpaperAnimation_Setup_Stop, v5, 1LL, ppv);
      return v3;
    case 1uLL:
      v13 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v13);
  }
  v5 = a2 - 2;
  switch ( a2 )
  {
    case 2uLL:
      if ( ++*((_DWORD *)this + 60) == 1 )
        *((_BYTE *)this + 294) = 0;
      goto LABEL_28;
    case 3uLL:
      v12 = (*((_DWORD *)this + 60))-- == 1;
      if ( v12 && *((_BYTE *)this + 294) && *((_BYTE *)this + 295) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      v13 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v13);
    case 4uLL:
      if ( !*((_DWORD *)this + 188) || !*((_BYTE *)this + 295) )
        return 1;
      return v3;
    case 5uLL:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v9 + 432) + 48LL),
                             (unsigned __int16 *)a3,
                             v10);
  }
  v3 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v3;
  v8 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v7 + 432) + 48LL), (__int64)a3);
LABEL_11:
  v3 = v8;
  if ( v8 >= 0 )
  {
    this = (void **)v6;
    goto LABEL_13;
  }
  return v3;
}
