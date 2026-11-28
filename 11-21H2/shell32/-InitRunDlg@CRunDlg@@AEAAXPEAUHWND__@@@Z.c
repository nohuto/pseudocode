/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x1802C19E4 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C25A8 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1802C33C0 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C3588 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C362C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX.c)
 *     EnableOKButtonFromID @ 0x18059B6EC (EnableOKButtonFromID.c)
 *     EnumMRUListW @ 0x1805DE930 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 *     LoadIconMetric @ 0x1805DEE3C (LoadIconMetric.c)
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND hWnd)
{
  HINSTANCE v4; // rcx
  const WCHAR *v5; // rdx
  const WCHAR *v6; // r8
  WPARAM v7; // rbx
  HWND DlgItem; // rax
  HICON v9; // rbx
  HWND v10; // rax
  int v11; // eax
  HWND v12; // rbx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // r14
  void *v17; // rax
  void *v18; // rbp
  int v19; // r15d
  unsigned int i; // ebx
  PWSTR v21; // rax
  HWND v22; // rax
  __int64 v23; // rdx
  void *v24; // rbx
  HANDLE Thread; // rax
  HWND v26; // rax
  HWND v27; // rbx
  HICON phico[2]; // [rsp+30h] [rbp-2A8h] BYREF
  tagCOMBOBOXINFO pcbi; // [rsp+40h] [rbp-298h] BYREF
  WCHAR pszStart[264]; // [rsp+80h] [rbp-258h] BYREF

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SystemLightDarkAware>::GetImpl'::`2'::impl,
    0LL,
    0LL);
  CRunDlg::InitThemeData(this, hWnd);
  v5 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v5 )
    SetWindowTextW(hWnd, v5);
  v6 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v6 )
    SetDlgItemTextW(hWnd, 12289, v6);
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v7, 0LL);
  }
  if ( *((_DWORD *)this + 30) && LoadIconMetric(v4, (PCWSTR)0x4E, 0, phico) >= 0 )
  {
    v9 = phico[0];
    v10 = GetDlgItem(hWnd, 12326);
    SendMessageW(v10, 0x170u, (WPARAM)v9, 0LL);
  }
  v11 = *((_DWORD *)this + 14);
  if ( (v11 & 1) != 0 )
  {
    v12 = GetDlgItem(hWnd, 12288);
    v13 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v12, v13);
    v14 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v12, v14);
    ShowWindow(v12, 0);
    v11 = *((_DWORD *)this + 14);
  }
  if ( (v11 & 8) != 0 )
  {
    v15 = GetDlgItem(hWnd, 12305);
    ShowWindow(v15, 0);
  }
  v16 = GetDlgItem(hWnd, 12298);
  SendMessageW(v16, 0x141u, 0x103uLL, 0LL);
  v17 = OpenRunDlgMRU();
  v18 = v17;
  if ( v17 )
  {
    v19 = EnumMRUListW(v17, 0xFFFFFFFFLL, 0LL, 0LL);
    for ( i = 0; (int)i < v19; ++i )
    {
      if ( (int)EnumMRUListW(v18, i, pszStart, 262LL) > 0 )
      {
        v21 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v21 )
          *v21 = 0;
        SendMessageW(v16, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v18);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v16, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v16);
  EnableOKButtonFromID(hWnd);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v22 = GetDlgItem(hWnd, 12306);
    ShowWindow(v22, 0);
  }
  else
  {
    v24 = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)CheckRunInSeparateThreadProc, hWnd, 0, (LPDWORD)phico),
          v24 = Thread,
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u), v26 = GetDlgItem(hWnd, 12306),
                                           EnableWindow(v26, 1),
                                           g_bCheckRunInSep = 0,
                                           v24) )
    {
      CloseHandle(v24);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
  LOBYTE(v23) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::GetImpl'::`2'::impl,
    v23);
  v27 = GetDlgItem(hWnd, 12298);
  if ( v27 )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(v27, &pcbi) )
    {
      if ( pcbi.hwndItem )
        SetInputScope(pcbi.hwndItem, IS_FILE_FULLFILEPATH);
    }
  }
}
