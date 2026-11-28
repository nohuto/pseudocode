/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A6DD0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180056018 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180056C7C (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SHSettingsChanged @ 0x1800A71B0 (SHSettingsChanged.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A72D8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     RegenerateUserEnvironment @ 0x1801615F0 (RegenerateUserEnvironment.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(HWND *this, unsigned int a2, LPARAM a3, const WCHAR *a4)
{
  HWND v8; // rcx
  HWND v9; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  bool v14; // dl
  HWND v15; // rcx
  HWND v16; // r8
  CDesktopBrowser *v17; // rcx
  HWND v18; // rax
  CDesktopBrowser *v19; // rcx
  HWND Listview; // rax
  LPARAM v21; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v23; // [rsp+60h] [rbp-58h]

  if ( !a3 )
  {
    if ( a4 && *a4 )
      goto LABEL_4;
LABEL_26:
    FileIconInitInternal(1LL);
    if ( !a4 )
      goto LABEL_10;
    goto LABEL_5;
  }
  if ( a3 == 42 )
    goto LABEL_26;
  if ( !a4 )
    goto LABEL_10;
LABEL_4:
  if ( !StrCmpICW(a4, L"WindowMetrics") )
    goto LABEL_26;
LABEL_5:
  if ( StrCmpICW(a4, L"Extensions") )
  {
    if ( !StrCmpICW(a4, L"ShellState") )
      SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  }
  else
  {
    PostMessageW(this[18], 0x45Au, 0LL, 0LL);
  }
  if ( !StrCmpICW(a4, L"Environment") )
    RegenerateUserEnvironment(&v21, 1LL);
LABEL_10:
  v8 = this[18];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v23 = 1;
  if ( v8 )
    EnumChildWindows(v8, PropagateCallback, (LPARAM)lParam);
  v9 = this[31];
  if ( v9 )
    EnumChildWindows(v9, PropagateCallback, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( (a2 == 26 || a2 == 1099)
    && ((v15 = this[19]) == 0LL
      ? (v16 = 0LL)
      : (v21 = 0LL, EnumChildWindows(v15, _Enum_Find_ListView, (LPARAM)&v21), v16 = (HWND)v21),
        CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v14, v16),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  }
  SHSettingsChanged(a3, a4);
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      InvalidateRect(this[18], 0LL, 1);
      InvalidateRect(this[19], 0LL, 1);
      Listview = (HWND)CDesktopBrowser::_GetListview(v19, this[19]);
      InvalidateRect(Listview, 0LL, 1);
      *((_BYTE *)this + 294) = 1;
    }
    else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    {
      CDesktopBrowser::_OnAnimationRequirementsChanged((CDesktopBrowser *)this);
    }
  }
  else if ( a2 == 1099 )
  {
    InvalidateRect(this[18], 0LL, 1);
    InvalidateRect(this[19], 0LL, 1);
    v18 = (HWND)CDesktopBrowser::_GetListview(v17, this[19]);
    InvalidateRect(v18, 0LL, 1);
  }
  (*(void (__fastcall **)(HWND, HWND, _QWORD, LPARAM, const WCHAR *))(*(_QWORD *)this[85] + 64LL))(
    this[85],
    this[18],
    a2,
    a3,
    a4);
  (*(void (__fastcall **)(HWND))(*(_QWORD *)this[85] + 24LL))(this[85]);
}
