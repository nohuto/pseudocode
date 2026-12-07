/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  CDesktopBrowser *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  bool v11; // zf
  char v12; // dl
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int active; // ebp
  unsigned int v23; // ebp
  unsigned int v25; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v5 = a2;
  v6 = (CDesktopBrowser *)this;
  if ( a2 > 7 )
  {
    if ( a2 == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v21 + 432) + 48LL));
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v6 + 54) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v25) >= 0
          && ((v25 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v23 = active + 1, v23 <= 1) )
        {
          v23 = 1;
        }
        *a3 = v23;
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
            v15 = *((_DWORD *)this + 196);
            if ( a3 )
            {
              *((_DWORD *)this + 196) = v15 + 1;
              CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
              CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)v6, 1);
            }
            else
            {
              *((_DWORD *)this + 196) = v15 - 1;
            }
            if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v6) )
            {
              *(_BYTE *)(*((_QWORD *)v6 + 54) + 109LL) = *((_DWORD *)v6 + 196) != 0;
            }
            else
            {
              return (unsigned int)-2147467259;
            }
            break;
          case 0xEuLL:
            if ( a3 == (unsigned int *)0xFFFFFFFFLL
              && QISearch(this[54], &stru_1806D24D0, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, (void **)&ppv) >= 0 )
            {
              (*(void (__fastcall **)(ULONGLONG, unsigned int *))(*(_QWORD *)ppv.Ptr + 168LL))(ppv.Ptr, &v25);
              (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
              CDesktopBrowser::_SetDWMAndImmersiveColor(v14, v25);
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
      {
        return v3;
      }
      v18 = *(_QWORD *)(v16 + 432);
      v19 = 0LL;
      if ( v17 == 10 )
      {
        v19 = (__int64)a3;
      }
      v8 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v18 + 48), v19);
      goto LABEL_11;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    {
      return v3;
    }
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v20 + 432) + 48LL),
                           (__int64)a3);
  }
  switch ( a2 )
  {
    case 7uLL:
LABEL_13:
      CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x1Au, 20LL, 0LL);
      return v3;
    case 0uLL:
LABEL_28:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Setup_Start,
          v5,
          1u,
          &ppv);
      }
      v13 = *((_DWORD *)v6 + 188) + 1;
      *((_DWORD *)v6 + 188) = v13;
      if ( *((_BYTE *)v6 + 295) && v13 == 1 )
      {
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)v6, 1);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Setup_Stop,
          v5,
          1u,
          &ppv);
      }
      return v3;
    case 1uLL:
      v12 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v12, 0LL);
  }
  v5 = a2 - 2;
  switch ( a2 )
  {
    case 2uLL:
      if ( ++*((_DWORD *)this + 60) == 1 )
      {
        *((_BYTE *)this + 294) = 0;
      }
      goto LABEL_28;
    case 3uLL:
      v11 = (*((_DWORD *)this + 60))-- == 1;
      if ( v11 && *((_BYTE *)this + 294) && *((_BYTE *)this + 295) )
      {
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      }
      v12 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v12, 0LL);
    case 4uLL:
      if ( !*((_DWORD *)this + 188) || !*((_BYTE *)this + 295) )
      {
        return 1;
      }
      return v3;
    case 5uLL:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        return v3;
      }
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v9 + 432) + 48LL),
                             (unsigned __int16 *)a3);
  }
  v3 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
  {
    return v3;
  }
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
