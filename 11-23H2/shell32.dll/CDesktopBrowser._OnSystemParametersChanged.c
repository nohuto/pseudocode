/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FileIconInit
 *     RegenerateUserEnvironment
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(HWND *this, unsigned int a2, LPARAM a3, const WCHAR *a4)
{
  float v4; // xmm1_4
  HWND v9; // rcx
  HWND v10; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  HWND v16; // rcx
  HWND v17; // r8
  CDesktopBrowser *v18; // rcx
  HWND Listview; // rax
  CDesktopBrowser *v20; // rcx
  HWND v21; // rax
  LPARAM v22; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v24; // [rsp+60h] [rbp-58h]

  if ( a3 )
  {
    if ( a3 == 42 )
    {
      goto LABEL_8;
    }
    if ( !a4 )
    {
      goto LABEL_15;
    }
  }
  else if ( !a4 || !*a4 )
  {
LABEL_8:
    FileIconInit(1);
    if ( !a4 )
    {
      goto LABEL_15;
    }
    goto LABEL_9;
  }
  if ( !StrCmpICW(a4, L"WindowMetrics") )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( StrCmpICW(a4, L"Extensions") )
  {
    if ( !StrCmpICW(a4, L"ShellState") )
    {
      SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
  }
  else
  {
    PostMessageW(this[18], 0x45Au, 0LL, 0LL);
  }
  if ( !StrCmpICW(a4, L"Environment") )
  {
    RegenerateUserEnvironment((PWSTR *)&v22, 1);
  }
LABEL_15:
  v9 = this[18];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v24 = 1;
  if ( v9 )
  {
    EnumChildWindows(v9, PropagateCallback, (LPARAM)lParam);
  }
  v10 = this[31];
  if ( v10 )
  {
    EnumChildWindows(v10, PropagateCallback, (LPARAM)lParam);
  }
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v13 = GetSystemMetrics(77);
  v14 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v14, v13, SystemMetrics, cy, 0x214u);
  if ( (a2 == 1099 || a2 == 26)
    && ((v16 = this[19]) != 0LL
      ? (v22 = 0LL, EnumChildWindows(v16, _Enum_Find_ListView, (LPARAM)&v22), v17 = (HWND)v22)
      : (v17 = 0LL),
        CDesktopBrowser::UpdateViewSize(this, v15, v17),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this, v4);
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
        Listview = CDesktopBrowser::_GetListview(v18, this[19]);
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
    v21 = CDesktopBrowser::_GetListview(v20, this[19]);
    InvalidateRect(v21, 0LL, 1);
  }
  (*(void (__fastcall **)(HWND, HWND, _QWORD, LPARAM, const WCHAR *))(*(_QWORD *)this[95] + 64LL))(
    this[95],
    this[18],
    a2,
    a3,
    a4);
  (*(void (__fastcall **)(HWND))(*(_QWORD *)this[95] + 24LL))(this[95]);
}
