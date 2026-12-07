/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(CFileSource ***this, char *a2, LPCWSTR pszPath)
{
  int v6; // ebx
  int *v7; // r9
  unsigned __int16 *v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-398h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-388h] BYREF
  WCHAR v12[264]; // [rsp+180h] [rbp-248h] BYREF

  v6 = -2147024882;
  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::SetWallpaperNoGP image=%ws monitor=%ws", pszPath, a2);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"SetWallpaperNoGP");
  v11[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  DesktopWallpaperTelemetry::SetWallpaperNoGP::StartActivity((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v11);
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(v12, 0, 0x208uLL);
    if ( pszPath && *pszPath )
    {
      v6 = -2147024894;
      if ( !PathFileExistsW(pszPath) )
      {
        goto LABEL_16;
      }
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, v12);
      if ( v6 < 0 )
      {
        goto LABEL_16;
      }
      if ( !CWallpaperRenderer::s_ValidateImageFile((char *)v12) )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "CDesktopWallpaper::SetWallpaperNoGP image=%ws ParseWallpaperFilenameForAppcompat=%x hr=E_INVALIDARG",
          pszPath,
          (unsigned int)v6);
        v6 = -2147024809;
        goto LABEL_16;
      }
    }
    v8 = v12;
    if ( !pszPath )
    {
      v8 = (unsigned __int16 *)&pszStart;
    }
    v6 = CModifiedState::SetWallpaper(this[129], a2, v8, v7);
    if ( v6 >= 0 )
    {
      if ( a2
        && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)v10) >= 0
        && ((v10[0] - 1) & 0xFFFFFFFB) == 0 )
      {
        CDesktopWallpaper::SetPosition((__int64)this, 4u);
      }
      v6 = CDesktopWallpaper::_DelayUpdate((HWND *)this - 4);
    }
  }
LABEL_16:
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v11,
    v6);
  DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP(v11);
  return (unsigned int)v6;
}
