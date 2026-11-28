/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0
 * Callers:
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1803B2B60 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007129C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800D7994 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CPL_Open @ 0x1802D7228 (CPL_Open.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1803B36C4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x1803B9FD4 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BB03C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QE.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1803BB764 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1803BC0B8 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenControlPanel::Open(COpenControlPanel *this, WCHAR *a2, char *a3, struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  HWND v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r9d
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  WCHAR *v21; // rax
  HWND v22; // r13
  const unsigned __int16 *v23; // r8
  signed int LastError; // eax
  bool v25; // r14
  __int64 v26; // rdx
  WCHAR *v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  WCHAR *v30; // rdx
  __int64 v31; // rax
  char *v32; // r8
  WCHAR v33; // r9
  WCHAR *v34; // rax
  const WCHAR *ArgsW; // rax
  const WCHAR *v36; // rax
  const WCHAR *v37; // rcx
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  bool v39; // [rsp+40h] [rbp-C0h] BYREF
  bool v40; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v45[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  hWnd = (HWND)a2;
  Error = -2147467259;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
      _Fire_CommandHandlerInvokeTelemetry(13586, 0, v12, 2, 0LL, *((_QWORD *)this - 13), 0);
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
      v11,
      0LL);
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.DevicesAndPrinters", -1, 1) == 2 )
      return LaunchRedirectedControlPanelEntryPoint(L"ms-settings:devices");
    Error = COpenControlPanel::_GetPathWithLegacyCheck(
              (COpenControlPanel *)((char *)this - 112),
              (const unsigned __int16 *)hWnd,
              v45,
              v13,
              a3 != 0LL,
              &v39,
              &v40);
    if ( Error < 0 )
      goto LABEL_36;
    if ( v45[0] != 58 || v45[1] != 58 )
    {
      if ( v39 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v45, pszPath, 780LL) )
        {
          Error = 0;
        }
        else
        {
          LastError = GetLastError();
          Error = LastError;
          if ( LastError > 0 )
            Error = (unsigned __int16)LastError | 0x80070000;
          if ( Error < 0 )
            goto LABEL_36;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(a4, phwnd);
        pExecInfo.hwnd = phwnd[0];
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v25 = v40;
        if ( v40 )
        {
          if ( a3 )
          {
            v26 = 780LL;
            v27 = pszPath;
            do
            {
              if ( !*v27 )
                break;
              ++v27;
              --v26;
            }
            while ( v26 );
            v28 = (780 - v26) & -(__int64)(v26 != 0);
            Error = v26 == 0 ? 0x80070057 : 0;
            if ( v26 )
            {
              v29 = 780 - v28;
              v30 = &pszPath[v28];
              if ( v28 != 780 )
              {
                v31 = 2147483646LL;
                v32 = (char *)((char *)L" ," - (char *)v30);
                do
                {
                  if ( !v31 )
                    break;
                  v33 = *(WCHAR *)((char *)v30 + (_QWORD)v32);
                  if ( !v33 )
                    break;
                  *v30++ = v33;
                  --v31;
                  --v29;
                }
                while ( v29 );
              }
              v34 = v30 - 1;
              if ( v29 )
                v34 = v30;
              *v34 = 0;
              Error = v29 == 0 ? 0x8007007A : 0;
            }
            if ( Error < 0 )
              goto LABEL_36;
            Error = StringCchCatW(pszPath, 780LL, a3);
          }
          if ( Error < 0 )
            goto LABEL_36;
        }
        ArgsW = PathGetArgsW(pszPath);
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)this - 68) & 8) != 0 )
        {
          pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
          pExecInfo.fMask |= 0x200000u;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_36;
        }
        if ( !v25 )
          return (unsigned int)Error;
        if ( *((_BYTE *)this + 572) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
      }
      else
      {
        v36 = &pszStart;
        v37 = (const WCHAR *)a3;
        if ( a3 )
        {
          if ( *(_WORD *)a3 )
            v36 = L",";
        }
        else
        {
          v37 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v45, v36, v37);
        if ( Error < 0 )
          goto LABEL_36;
        GetWindowFromSite(a4, phwnd);
        Error = (unsigned int)CPL_Open(pszPath, phwnd[0], 0) == 0 ? 0x80004005 : 0;
        if ( *((_BYTE *)this + 572) )
        {
          if ( Error >= 0 )
          {
            COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
            return (unsigned int)Error;
          }
          goto LABEL_36;
        }
      }
LABEL_35:
      if ( Error >= 0 )
        return (unsigned int)Error;
LABEL_36:
      v22 = hWnd;
      if ( CompareStringOrdinal((LPCWCH)hWnd, -1, L"Microsoft.Personalization", -1, 1) != 2
        || IsPersonalizationFeatureAvailable() )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          Error = CoCreateInstance(
                    &CLSID_OpenControlPanel,
                    0LL,
                    0x80004u,
                    &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                    (LPVOID *)&hWnd);
          if ( Error >= 0 )
          {
            Error = (*(__int64 (__fastcall **)(HWND, HWND, char *, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, v22, a3, 0LL);
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          }
        }
        return (unsigned int)Error;
      }
      if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
      {
        v23 = L"WindowColor";
      }
      else
      {
        if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) != 2 )
        {
          GetWindowFromSite(a4, phwnd);
          v9 = 9737LL;
          v10 = phwnd[0];
          goto LABEL_3;
        }
        v23 = L"DesktopBackground";
      }
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v23, a4);
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v15 = L",";
      if ( *(_WORD *)a3 != 63 )
        v15 = L"\\";
    }
    else
    {
      v15 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v45, v15);
    if ( Error < 0 )
      goto LABEL_36;
    v16 = 0LL;
    pv = 0LL;
    if ( !a3 )
      goto LABEL_24;
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&a3[2 * v18] );
    do
      ++v17;
    while ( pszPath[v17] );
    v19 = v18 + v17;
    Error = _AllocStringWorker<CTCoAllocPolicy>(v18, (__int64)pszPath, pszPath, v18 + v17 + 1, fuStyle, (char **)&pv);
    if ( Error < 0 )
    {
      v16 = (WCHAR *)pv;
      goto LABEL_34;
    }
    v20 = v19 + 1;
    v16 = (WCHAR *)pv;
    Error = StringCchCatW((unsigned __int16 *)pv, v20, a3);
    if ( Error >= 0 )
    {
LABEL_24:
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      GetWindowFromSite(a4, phwnd);
      pExecInfo.hwnd = phwnd[0];
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      v21 = pszPath;
      if ( a3 )
        v21 = v16;
      pExecInfo.lpFile = v21;
      if ( (*((_BYTE *)this - 68) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        Error = 0;
        goto LABEL_32;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_32:
        if ( *((_BYTE *)this + 572) )
          COpenControlPanel::_AddtoRecentDocs(
            (COpenControlPanel *)((char *)this - 112),
            (const unsigned __int16 *)a3,
            0);
      }
    }
LABEL_34:
    CoTaskMemFree(v16);
    goto LABEL_35;
  }
  GetWindowFromSite(a4, &hWnd);
  v9 = 9729LL;
  v10 = hWnd;
LABEL_3:
  ShellMessageBoxW(g_hinst, v10, (LPCWSTR)v9, (LPCWSTR)0x2600, 0x10u);
  return (unsigned int)Error;
}
