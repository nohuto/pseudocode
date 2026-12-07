/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  __int64 v5; // rdx
  int LastError; // ebx
  __int64 v7; // rdx
  int Policy_Internal; // eax
  unsigned __int16 **v9; // r8
  struct IUnknown *v10; // rbx
  int AppIdFromProcessId; // eax
  int *v12; // r8
  int IsAppBeingDebugged; // edi
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  HWND ForegroundWindow; // rsi
  HWND Ancestor; // r14
  const char *v18; // r9
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-28h] BYREF
  void **p_hObject; // [rsp+40h] [rbp-20h] BYREF
  int *v22; // [rsp+48h] [rbp-18h] BYREF
  char v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  DWORD dwProcessId; // [rsp+98h] [rbp+38h] BYREF
  int v26; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp+48h] BYREF

  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
             v3);
  }
  hObject = 0LL;
  p_hObject = &hObject;
  v22 = 0LL;
  v23 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, (__int64)&v22);
  if ( v23 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_hObject,
      v22);
  }
  if ( LastError < 0 )
  {
    v7 = 24LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
      (const char *)(unsigned int)LastError);
LABEL_31:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
    return (unsigned int)LastError;
  }
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(hObject, v5, &v26, (_PS_PKG_CLAIM *)&pv, &v27);
  LastError = Policy_Internal | 0x10000000;
  if ( Policy_Internal < 0 )
  {
    v7 = 27LL;
    goto LABEL_9;
  }
  v10 = 0LL;
  pv = 0LL;
  if ( v26 != 196608 )
  {
    pv = 0LL;
    AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId((UserAwareCallerIdentity *)dwProcessId, &pv, v9);
    v10 = (struct IUnknown *)pv;
    if ( AppIdFromProcessId >= 0 )
    {
      IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                             (CallerIdentity::ApiPolicyChecker *)pv,
                             (unsigned __int16 *)&v26,
                             v12);
      if ( IsAppBeingDebugged < 0 )
      {
        v14 = 33LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
          (const char *)(unsigned int)IsAppBeingDebugged);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
        LastError = IsAppBeingDebugged;
        goto LABEL_31;
      }
      if ( v26 )
      {
        goto LABEL_26;
      }
      v26 = 0;
      p_hObject = (void **)&v10->lpVtbl;
      v22 = &v26;
      if ( (int)CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(
                  v10,
                  (__int64)&p_hObject) < 0
        || v26 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                               v10,
                               v15);
        if ( IsAppBeingDebugged < 0 )
        {
          v14 = 43LL;
          goto LABEL_14;
        }
        goto LABEL_26;
      }
      goto LABEL_30;
    }
  }
  ForegroundWindow = GetForegroundWindow();
  Ancestor = GetAncestor(hWnd, 2u);
  if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(dwProcessId) && Ancestor != ForegroundWindow )
  {
    LODWORD(v27) = 0;
    if ( !GetWindowThreadProcessId(ForegroundWindow, (LPDWORD)&v27) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x43,
                    (__int64)"Internal\\Shell\\Inc\\DesktopApiPolicyChecker.h",
                    v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      goto LABEL_31;
    }
    if ( dwProcessId == (_DWORD)v27 && IsWindowVisible(hWnd) )
    {
LABEL_26:
      if ( v10 )
      {
        CoTaskMemFree(v10);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      return 0LL;
    }
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    LastError = -2147019873;
    goto LABEL_31;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
  return 0LL;
}
