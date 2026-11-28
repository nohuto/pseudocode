/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A14DC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A18F8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800A2D28 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800D4F9C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149A94 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     RegenerateUserEnvironment @ 0x18019D920 (RegenerateUserEnvironment.c)
 *     FileIconInit @ 0x180317E10 (FileIconInit.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD05C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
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
  HWND Listview; // rax
  CDesktopBrowser *v19; // rcx
  HWND v20; // rax
  LPARAM v21; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v23; // [rsp+60h] [rbp-58h]

  if ( a3 )
  {
    if ( a3 == 42 )
      goto LABEL_8;
    if ( !a4 )
      goto LABEL_15;
  }
  else if ( !a4 || !*a4 )
  {
LABEL_8:
    FileIconInit(1LL);
    if ( !a4 )
      goto LABEL_15;
    goto LABEL_9;
  }
  if ( !StrCmpICW(a4, L"WindowMetrics") )
    goto LABEL_8;
LABEL_9:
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
LABEL_15:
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
  if ( (a2 == 1099 || a2 == 26)
    && ((v15 = this[19]) != 0LL
      ? (v21 = 0LL, EnumChildWindows(v15, _Enum_Find_ListView, (LPARAM)&v21), v16 = (HWND)v21)
      : (v16 = 0LL),
        CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v14, v16),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((CDesktopBrowser *)this);
  }
  if ( !a3 && !a4
    || a4 && (!StrCmpICW(L"Policy", a4) || !StrCmpICW(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies", a4)) )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  }
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      if ( !CDesktopBrowser::_IsHDRWallpaperActive((CDesktopBrowser *)this) || !*((_BYTE *)this + 788) )
      {
        InvalidateRect(this[18], 0LL, 1);
        InvalidateRect(this[19], 0LL, 1);
        Listview = CDesktopBrowser::_GetListview(v17, this[19]);
        InvalidateRect(Listview, 0LL, 1);
      }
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
    v20 = CDesktopBrowser::_GetListview(v19, this[19]);
    InvalidateRect(v20, 0LL, 1);
  }
  (*(void (__fastcall **)(HWND, HWND, _QWORD, LPARAM, const WCHAR *))(*(_QWORD *)this[95] + 64LL))(
    this[95],
    this[18],
    a2,
    a3,
    a4);
  (*(void (__fastcall **)(HWND))(*(_QWORD *)this[95] + 24LL))(this[95]);
}
