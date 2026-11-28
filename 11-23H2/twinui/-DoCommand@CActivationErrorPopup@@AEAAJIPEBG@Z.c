/*
 * XREFs of ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x1801662C4 (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166968 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18016ED70 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180013458 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAA@XZ @ 0x1801655E4 (--1-$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$lambda_call@V_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_@@@details@wil@@QEAA@XZ @ 0x180165610 (--1-$lambda_call@V_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180165638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-GlobalFree@@YAPEAX0@Z.c)
 *     ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18016E8B8 (-MakeFileTokenFromPath@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Intern.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x18016FC30 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801702CC (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CActivationErrorPopup::DoCommand(CActivationErrorPopup *this, int a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  const char *v11; // r9
  __int64 v12; // rdx
  int v14; // eax
  unsigned int LastError; // ebx
  unsigned __int16 *v16; // rax
  const char *v17; // r9
  int ErrorMessage; // eax
  SIZE_T v19; // rbx
  HGLOBAL v20; // rax
  const char *v21; // r9
  unsigned __int16 *v22; // rax
  int v23; // eax
  const char *v24; // r9
  const char *v25; // r9
  const char *v26; // r9
  HANDLE hMem; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v28[8]; // [rsp+38h] [rbp-C8h] BYREF
  int v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  HANDLE *p_hMem; // [rsp+58h] [rbp-A8h] BYREF
  char v33; // [rsp+60h] [rbp-A0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v35[7]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v36; // [rsp+150h] [rbp+50h]
  wchar_t v37; // [rsp+158h] [rbp+58h]
  _OWORD v38[8]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v39; // [rsp+1E0h] [rbp+E0h]
  unsigned __int16 v40[112]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v35[0] = *(_OWORD *)L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
  v35[1] = *(_OWORD *)L"-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
  v35[2] = *(_OWORD *)L"ntextid=1271&newfeedback=true&feedbacktype=2";
  v35[3] = *(_OWORD *)L"1271&newfeedback=true&feedbacktype=2";
  v35[4] = *(_OWORD *)L"feedback=true&feedbacktype=2";
  v35[5] = *(_OWORD *)L"=true&feedbacktype=2";
  v35[6] = *(_OWORD *)L"edbacktype=2";
  v36 = *(_QWORD *)L"pe=2";
  v37 = aFeedbackHubCon[60];
  v38[0] = *(_OWORD *)L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=";
  v38[1] = *(_OWORD *)L"-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=";
  v38[2] = *(_OWORD *)L"ntextid=1271&newfeedback=true&feedbacktype=2&files=";
  v38[3] = *(_OWORD *)L"1271&newfeedback=true&feedbacktype=2&files=";
  v38[4] = *(_OWORD *)L"feedback=true&feedbacktype=2&files=";
  v38[5] = *(_OWORD *)L"=true&feedbacktype=2&files=";
  v38[6] = *(_OWORD *)L"edbacktype=2&files=";
  v38[7] = *(_OWORD *)L"pe=2&files=";
  v39 = *(_QWORD *)L"es=";
  v6 = a2 - 10617;
  if ( !v6 )
    goto LABEL_44;
  v7 = v6 - 3031;
  if ( !v7 )
  {
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v29);
    LastError = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB85,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
      goto LABEL_23;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v29);
    v19 = 2 * v30 + 2;
    v20 = GlobalAlloc(2u, v19);
    hMem = v20;
    if ( v20 )
    {
      v22 = (unsigned __int16 *)GlobalLock(v20);
      p_hMem = &hMem;
      v33 = 1;
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (const unsigned __int16 **)v29,
              v22,
              v19);
      LastError = v23;
      if ( v23 >= 0 )
      {
        if ( OpenClipboard(0LL) )
        {
          v28[1] = 1;
          if ( EmptyClipboard() )
          {
            if ( !SetClipboardData(0xDu, hMem) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0xB97,
                            (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                            v26);
              CloseClipboard();
              GlobalUnlock(hMem);
              if ( hMem )
                GlobalFree(hMem);
              goto LABEL_23;
            }
            v33 = 0;
            GlobalUnlock(hMem);
            hMem = 0LL;
            CloseClipboard();
            if ( hMem )
              GlobalFree(hMem);
            goto LABEL_24;
          }
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xB96,
                        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                        v25);
          wil::details::lambda_call<_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_>::~lambda_call<_lambda_fc58955eaf906cdc7ebb8c9ba87c0584_>((__int64)v28);
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xB91,
                        (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                        v24);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB90,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v23);
      }
      wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::~lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>((__int64)&p_hMem);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xB88,
                    (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v21);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hMem);
    goto LABEL_23;
  }
  v8 = v7 - 28;
  if ( !v8 )
  {
LABEL_44:
    *((_DWORD *)this + 14) = 1;
    goto LABEL_45;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.nShow = 1;
    if ( !a3 )
    {
      pExecInfo.lpFile = (LPCWSTR)v35;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        v12 = 2911LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v12,
                 (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                 v11);
      }
      return 0LL;
    }
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    if ( (int)MakeFileTokenFromPath(a3, v29) < 0 )
    {
      v16 = (unsigned __int16 *)v35;
    }
    else
    {
      v14 = StringCchPrintfW(v40, 107LL, L"%ws%ws", v38, *(_QWORD *)v29);
      LastError = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB69,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v14);
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        return LastError;
      }
      v16 = v40;
    }
    pExecInfo.lpFile = (LPCWSTR)v16;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xB71,
                    (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v17);
      goto LABEL_23;
    }
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      *((_DWORD *)this + 14) = 3;
LABEL_45:
      CActivationErrorPopup::_Close(this);
      return 0LL;
    }
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://home";
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v12 = 2937LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
               v11);
    }
  }
  else
  {
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.lpFile = *(LPCWSTR *)(*((_QWORD *)this + 3) + 56LL);
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v12 = 2944LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
               v11);
    }
  }
  return 0LL;
}
