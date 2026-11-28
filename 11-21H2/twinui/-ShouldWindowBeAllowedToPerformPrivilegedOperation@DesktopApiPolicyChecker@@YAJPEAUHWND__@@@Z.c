/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18022CFCC
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18022D1F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18022D3B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18022B6E0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18022BBD0 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18022C19C (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x18040D9A8 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18040E0E8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x18040E600 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  __int64 v5; // rdx
  int LastError; // edi
  __int64 v7; // rdx
  int Policy_Internal; // eax
  unsigned __int16 **v9; // r8
  int *v10; // r8
  struct IUnknown *v11; // rbx
  int IsAppBeingDebugged; // eax
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  HWND ForegroundWindow; // rax
  const char *v16; // r9
  DWORD v17; // ecx
  void *v18; // [rsp+30h] [rbp-20h] BYREF
  void **v19; // [rsp+38h] [rbp-18h] BYREF
  DWORD *v20; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD dwProcessId; // [rsp+78h] [rbp+28h] BYREF
  DWORD v24; // [rsp+80h] [rbp+30h] BYREF
  struct IUnknown *v25; // [rsp+88h] [rbp+38h] BYREF

  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (unsigned int)"internal\\shell\\inc\\DesktopApiPolicyChecker.h",
             v3);
  v18 = 0LL;
  v19 = &v18;
  v20 = 0LL;
  v21 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, &v20);
  if ( v21 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v19,
      v20);
  if ( LastError >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                        v18,
                        v5,
                        (int *)&v24,
                        (_PS_PKG_CLAIM *)&v19,
                        (unsigned __int64 *)&v25);
    LastError = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v7 = 27LL;
      goto LABEL_9;
    }
    v25 = 0LL;
    if ( v24 == 196608
      || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v25,
            0LL),
          (int)UserAwareCallerIdentity::GetAppIdFromProcessId(dwProcessId, &v25, v9) < 0) )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( !GetWindowThreadProcessId(ForegroundWindow, &v24) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x36,
                      (unsigned int)"internal\\shell\\inc\\DesktopApiPolicyChecker.h",
                      v16);
        goto LABEL_28;
      }
      v17 = dwProcessId;
      if ( dwProcessId == v24 )
      {
        if ( IsWindowVisible(hWnd) )
          goto LABEL_27;
        v17 = dwProcessId;
      }
      if ( EdpHelpers::IsLocalOrRemoteDebuggerPresent(v17) )
        goto LABEL_27;
    }
    else
    {
      v11 = v25;
      IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                             (CallerIdentity::ApiPolicyChecker *)v25,
                             (const unsigned __int16 *)&v24,
                             v10);
      LastError = IsAppBeingDebugged;
      if ( IsAppBeingDebugged < 0 )
      {
        v13 = 33LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"internal\\shell\\inc\\DesktopApiPolicyChecker.h",
          (const char *)(unsigned int)IsAppBeingDebugged);
LABEL_28:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v25);
        goto LABEL_29;
      }
      if ( v24 )
      {
LABEL_27:
        LastError = 0;
        goto LABEL_28;
      }
      v24 = 0;
      v19 = (void **)&v11->__vftable;
      v20 = &v24;
      if ( (int)CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(v11) < 0
        || v24 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                               v11,
                               v14);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v13 = 43LL;
          goto LABEL_19;
        }
        goto LABEL_27;
      }
    }
    LastError = -2147019873;
    goto LABEL_28;
  }
  v7 = 24LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"internal\\shell\\inc\\DesktopApiPolicyChecker.h",
    (const char *)(unsigned int)LastError);
LABEL_29:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
  return (unsigned int)LastError;
}
