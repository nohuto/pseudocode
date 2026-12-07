/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     EnableOKButtonFromID
 *     EnumMRUListW
 *     FreeMRUList
 *     LoadIconMetric
 *     memset_0
 *     WrapAccessibleControl_RunDlgEditAccessible_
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
  __int64 (__fastcall *v16)(__int64); // rax
  __int64 v17; // rbp
  signed int v18; // r15d
  signed int i; // ebx
  PWSTR v20; // rax
  HWND v21; // rax
  __int64 v22; // r8
  int *v23; // r9
  void *v24; // rbx
  HANDLE Thread; // rax
  HWND v26; // rax
  HWND v27; // rbx
  HWND v28; // rax
  HWND Window; // rax
  int v30; // eax
  HICON phico[2]; // [rsp+30h] [rbp-2A8h] BYREF
  tagCOMBOBOXINFO pcbi; // [rsp+40h] [rbp-298h] BYREF
  WCHAR pszStart[264]; // [rsp+80h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, hWnd);
  v5 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    SetWindowTextW(hWnd, v5);
  }
  v6 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    SetDlgItemTextW(hWnd, 12289, v6);
  }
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
        {
          *v20 = 0;
        }
        SendMessageW(v15, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v17);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
  {
    SendMessageW(v15, 0x14Eu, 0LL, 0LL);
  }
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v15);
  EnableOKButtonFromID(hWnd, 12298);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v21 = GetDlgItem(hWnd, 12306);
    ShowWindow(v21, 0);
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
    {
      SetEvent(g_hCheckNow);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::GetImpl'::`2'::impl,
    1u,
    v22,
    v23);
  v27 = GetDlgItem(hWnd, 12298);
  if ( v27 )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(v27, &pcbi) )
    {
      if ( pcbi.hwndItem )
      {
        SetInputScope(pcbi.hwndItem, IS_FILE_FULLFILEPATH);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49121850>::GetImpl'::`2'::impl) )
  {
    v28 = GetDlgItem(hWnd, 12298);
    Window = GetWindow(v28, 5u);
    v30 = WrapAccessibleControl_RunDlgEditAccessible_(Window, (DWORD_PTR)Window);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1017LL,
        (__int64)"shell\\shell32\\rundlg.cpp",
        (const char *)(unsigned int)v30);
    }
  }
}
