/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18022BBD0
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18022CFCC (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800AC8F0 (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18040C7CC (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned __int16 **v5; // r8
  int AppIdFromProcessId; // eax
  int v7; // ebx
  LONG ApplicationUserModelIdFromToken; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-E0h]
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE token; // [rsp+40h] [rbp-C0h] BYREF
  void **v17; // [rsp+48h] [rbp-B8h]
  void *v18; // [rsp+50h] [rbp-B0h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  WCHAR applicationUserModelId[136]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *a2 = 0LL;
  v14 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v14,
    0LL);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(dwProcessId, &v14, v5);
  v7 = AppIdFromProcessId;
  if ( AppIdFromProcessId != -2147024891 )
  {
    if ( AppIdFromProcessId < 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( IsUMgrOpenProcessTokenForQueryPresent() )
  {
    token = 0LL;
    memset_0(applicationUserModelId, 0, 0x106uLL);
    applicationUserModelIdLength = 131;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &token,
      0LL);
    v7 = UMgrOpenProcessTokenForQuery(dwProcessId, &token);
    if ( v7 < 0 )
      goto LABEL_11;
    ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                        token,
                                        &applicationUserModelIdLength,
                                        applicationUserModelId);
    v7 = ApplicationUserModelIdFromToken;
    if ( ApplicationUserModelIdFromToken > 0 )
      v7 = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
    if ( v7 < 0 )
      goto LABEL_11;
    v17 = &v14;
    v18 = 0LL;
    v19 = 1;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(
           v10,
           v9,
           (const unsigned __int16 *)applicationUserModelId,
           applicationUserModelIdLength,
           v13,
           &v18);
    if ( v19 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v17,
        v18);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (int)"onecoreuap\\internal\\base\\inc\\UserAwareCallerIdentity.h",
        (const char *)(unsigned int)v7);
LABEL_11:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&token);
      goto LABEL_15;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&token);
LABEL_14:
    v11 = v14;
    v14 = 0LL;
    *a2 = v11;
    v7 = 0;
  }
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
  return (unsigned int)v7;
}
