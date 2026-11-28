/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031ADA4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     WrapAccessibleControl_RunDlgEditAccessible_ @ 0x180112A7C (WrapAccessibleControl_RunDlgEditAccessible_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ @ 0x180114D5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NX.c)
 *     EnumMRUListW @ 0x1801E0476 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18031A584 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031B280 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18031C11C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18031C2D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@deta.c)
 *     EnableOKButtonFromID @ 0x1806486BC (EnableOKButtonFromID.c)
 *     LoadIconMetric @ 0x18068BDA8 (LoadIconMetric.c)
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
  HWND v11; // rbx
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // r14
  void *v16; // rax
  __int64 v17; // rbp
  signed int v18; // r15d
  signed int i; // ebx
  PWSTR v20; // rax
  HWND v21; // rax
  __int64 v22; // rdx
  void *v23; // rbx
  HANDLE Thread; // rax
  HWND v25; // rax
  HWND v26; // rbx
  HWND v27; // rax
  HWND Window; // rax
  int v29; // eax
  HICON phico[2]; // [rsp+30h] [rbp-2A8h] BYREF
  tagCOMBOBOXINFO pcbi; // [rsp+40h] [rbp-298h] BYREF
  WCHAR pszStart[264]; // [rsp+80h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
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
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    v11 = GetDlgItem(hWnd, 12288);
    v12 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v11, v12);
    v13 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v11, v13);
    ShowWindow(v11, 0);
  }
  if ( (*((_BYTE *)this + 56) & 8) != 0 )
  {
    v14 = GetDlgItem(hWnd, 12305);
    ShowWindow(v14, 0);
  }
  v15 = GetDlgItem(hWnd, 12298);
  SendMessageW(v15, 0x141u, 0x103uLL, 0LL);
  v16 = OpenRunDlgMRU();
  v17 = (__int64)v16;
  if ( v16 )
  {
    v18 = EnumMRUListW((__int64)v16, 0xFFFFFFFF, 0LL, 0);
    for ( i = 0; i < v18; ++i )
    {
      if ( (int)EnumMRUListW(v17, i, (__int64)pszStart, 0x106u) > 0 )
      {
        v20 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v20 )
          *v20 = 0;
        SendMessageW(v15, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v17);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v15, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v15);
  EnableOKButtonFromID(hWnd);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v21 = GetDlgItem(hWnd, 12306);
    ShowWindow(v21, 0);
  }
  else
  {
    v23 = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)CheckRunInSeparateThreadProc, hWnd, 0, (LPDWORD)phico),
          v23 = Thread,
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u), v25 = GetDlgItem(hWnd, 12306),
                                           EnableWindow(v25, 1),
                                           g_bCheckRunInSep = 0,
                                           v23) )
    {
      CloseHandle(v23);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
  LOBYTE(v22) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::GetImpl'::`2'::impl,
    v22);
  v26 = GetDlgItem(hWnd, 12298);
  if ( v26 )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(v26, &pcbi) )
    {
      if ( pcbi.hwndItem )
        SetInputScope(pcbi.hwndItem, IS_FILE_FULLFILEPATH);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49121850>::GetImpl'::`2'::impl) )
  {
    v27 = GetDlgItem(hWnd, 12298);
    Window = GetWindow(v27, 5u);
    v29 = WrapAccessibleControl_RunDlgEditAccessible_(Window, (DWORD_PTR)Window);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3F9,
        (int)"shell\\shell32\\rundlg.cpp",
        (const char *)(unsigned int)v29);
  }
}
