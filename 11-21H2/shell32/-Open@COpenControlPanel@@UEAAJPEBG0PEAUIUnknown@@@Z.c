/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FD380
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FD380 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180339970 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F9A70 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800FC864 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FD380 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180103F8C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CPL_Open @ 0x180288550 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x18033A544 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  unsigned int v10; // r9d
  const WCHAR *v11; // rax
  unsigned __int16 *v12; // rbx
  WCHAR *v13; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  HWND v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  signed int LastError; // eax
  bool v22; // r14
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  WCHAR *v27; // rdx
  __int64 v28; // rax
  char *v29; // r8
  WCHAR v30; // r9
  WCHAR *v31; // rax
  const WCHAR *ArgsW; // rax
  const WCHAR *v33; // rax
  const WCHAR *v34; // rcx
  LPCWCH v35; // r13
  const unsigned __int16 *v36; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v38; // [rsp+40h] [rbp-C0h] BYREF
  bool v39; // [rsp+41h] [rbp-BFh] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-B8h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v43; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v44[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  lpString1 = a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(a4, (HWND *)&lpString1);
    v16 = 9729LL;
    v17 = (HWND)lpString1;
    goto LABEL_26;
  }
  if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, v9, 2, 0LL, *((_QWORD *)this - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)this - 112),
            (unsigned __int16 *)lpString1,
            (char *)v44,
            v10,
            a3 != 0LL,
            &v38,
            &v39);
  if ( Error >= 0 )
  {
    if ( v44[0] != 58 || v44[1] != 58 )
    {
      if ( v38 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v44, pszPath, 780LL) )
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
            goto LABEL_80;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(a4, hWnd);
        pExecInfo.hwnd = hWnd[0];
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v22 = v39;
        if ( v39 )
        {
          if ( a3 )
          {
            v23 = 780LL;
            v24 = pszPath;
            do
            {
              if ( !*v24 )
                break;
              ++v24;
              --v23;
            }
            while ( v23 );
            v25 = (780 - v23) & -(__int64)(v23 != 0);
            Error = v23 == 0 ? 0x80070057 : 0;
            if ( v23 )
            {
              v26 = 780 - v25;
              v27 = &pszPath[v25];
              if ( v25 != 780 )
              {
                v28 = 2147483646LL;
                v29 = (char *)((char *)L" ," - (char *)v27);
                do
                {
                  if ( !v28 )
                    break;
                  v30 = *(WCHAR *)((char *)v27 + (_QWORD)v29);
                  if ( !v30 )
                    break;
                  *v27++ = v30;
                  --v28;
                  --v26;
                }
                while ( v26 );
              }
              v31 = v27 - 1;
              if ( v26 )
                v31 = v27;
              *v31 = 0;
              Error = v26 == 0 ? 0x8007007A : 0;
            }
            if ( Error < 0 )
              goto LABEL_80;
            Error = StringCchCatW(pszPath, 780LL, a3);
          }
          if ( Error < 0 )
            goto LABEL_80;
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
            goto LABEL_80;
        }
        if ( !v22 )
          return (unsigned int)Error;
        if ( *((_BYTE *)this + 572) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
      }
      else
      {
        v33 = &pszStart;
        v34 = (const WCHAR *)a3;
        if ( a3 )
        {
          if ( *(_WORD *)a3 )
            v33 = L",";
        }
        else
        {
          v34 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v44, v33, v34);
        if ( Error < 0 )
          goto LABEL_80;
        GetWindowFromSite(a4, hWnd);
        Error = (unsigned int)CPL_Open(pszPath) == 0 ? 0x80004005 : 0;
        if ( *((_BYTE *)this + 572) )
        {
          if ( Error >= 0 )
          {
            COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
            return (unsigned int)Error;
          }
          goto LABEL_80;
        }
      }
      goto LABEL_20;
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v11 = L",";
      if ( *(_WORD *)a3 != 63 )
        v11 = L"\\";
    }
    else
    {
      v11 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v44, v11);
    if ( Error < 0 )
      goto LABEL_80;
    v12 = 0LL;
    v43 = 0LL;
    if ( a3 )
    {
      v18 = -1LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&a3[2 * v19] );
      do
        ++v18;
      while ( pszPath[v18] );
      v20 = v19 + v18;
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v19,
                (__int64)pszPath,
                pszPath,
                v19 + v18 + 1,
                bIgnoreCase,
                (char **)&v43);
      if ( Error < 0 )
      {
        v12 = v43;
        goto LABEL_19;
      }
      v15 = v20 + 1;
      v12 = v43;
      Error = StringCchCatW(v43, v15, a3);
      if ( Error < 0 )
        goto LABEL_19;
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    GetWindowFromSite(a4, hWnd);
    pExecInfo.hwnd = hWnd[0];
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 67109120;
    v13 = pszPath;
    if ( a3 )
      v13 = v12;
    pExecInfo.lpFile = v13;
    if ( (*((_BYTE *)this - 68) & 8) != 0 )
    {
      pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
      pExecInfo.fMask |= 0x200000u;
    }
    if ( ShellExecuteExW(&pExecInfo) )
    {
      Error = 0;
      goto LABEL_17;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
LABEL_17:
      if ( *((_BYTE *)this + 572) )
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), (const unsigned __int16 *)a3, 0);
    }
LABEL_19:
    CoTaskMemFree(v12);
LABEL_20:
    if ( Error >= 0 )
      return (unsigned int)Error;
  }
LABEL_80:
  v35 = lpString1;
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v36 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v36, a4);
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v36 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v36, a4);
    }
    GetWindowFromSite(a4, hWnd);
    v16 = 9737LL;
    v17 = hWnd[0];
LABEL_26:
    ShellMessageBoxW(g_hinst, v17, (LPCWSTR)v16, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    Error = CoCreateInstance(
              &CLSID_OpenControlPanel,
              0LL,
              0x80004u,
              &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
              (LPVOID *)&lpString1);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(LPCWCH, LPCWCH, char *, _QWORD))(*(_QWORD *)lpString1 + 24LL))(
                lpString1,
                v35,
                a3,
                0LL);
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString1 + 16LL))(lpString1);
    }
  }
  return (unsigned int)Error;
}
