/*
 * XREFs of ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x18008B918
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800574E4 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 */

int *__fastcall GetOrientationPreferences(int *a1, const WCHAR *a2)
{
  DWORD dmPelsWidth; // edx
  DWORD dmPelsHeight; // eax
  int v6; // edx
  int v7; // eax
  DEVMODEW DevMode; // [rsp+20h] [rbp-E0h] BYREF
  DEVMODEW v10; // [rsp+100h] [rbp+0h] BYREF

  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(a2, 0xFFFFFFFF, &DevMode) )
    goto LABEL_29;
  memset_0(&v10, 0, sizeof(v10));
  v10.dmSize = 220;
  if ( !EnumDisplaySettingsW(a2, 0xFFFFFFFD, &v10) )
  {
    switch ( DevMode.dmDisplayOrientation )
    {
      case 0u:
        goto LABEL_14;
      case 1u:
LABEL_13:
        dmPelsHeight = DevMode.dmPelsHeight;
        dmPelsWidth = DevMode.dmPelsWidth;
        goto LABEL_4;
      case 2u:
LABEL_14:
        dmPelsHeight = DevMode.dmPelsWidth;
        dmPelsWidth = DevMode.dmPelsHeight;
        goto LABEL_4;
      case 3u:
        goto LABEL_13;
    }
LABEL_29:
    *a1 = 0;
    a1[1] = 0;
    return a1;
  }
  dmPelsWidth = v10.dmPelsHeight;
  dmPelsHeight = v10.dmPelsWidth;
LABEL_4:
  if ( dmPelsHeight < dmPelsWidth )
  {
    v7 = 2;
    if ( DevMode.dmDisplayOrientation )
    {
      switch ( DevMode.dmDisplayOrientation )
      {
        case 1u:
          v7 = 4;
          break;
        case 2u:
          v7 = 8;
          break;
        case 3u:
          v7 = 1;
          break;
      }
    }
    v6 = 2;
    goto LABEL_7;
  }
  v6 = 1;
  switch ( DevMode.dmDisplayOrientation )
  {
    case 0u:
      goto LABEL_6;
    case 1u:
      v7 = 2;
      break;
    case 2u:
      v7 = 4;
      break;
    case 3u:
      v7 = 8;
      break;
    default:
LABEL_6:
      v7 = 1;
      break;
  }
LABEL_7:
  *a1 = v7;
  a1[1] = v6;
  return a1;
}
