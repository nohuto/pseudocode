/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18024187C
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180243A78 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003CE48 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x18009E32C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18017C410 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18040F68C (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  int AppIdFromProcessId; // eax
  int v6; // ebx
  int ApplicationUserModelIdFromToken; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // sf
  __int64 v12; // [rsp+20h] [rbp-E0h]
  UINT32 applicationUserModelIdLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE token; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  void **v16; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h] BYREF
  char v18; // [rsp+58h] [rbp-A8h]
  WCHAR applicationUserModelId[136]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v4 = (unsigned int)this;
  *a2 = 0LL;
  v15 = 0LL;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId((DWORD)this, &v15, a3);
  v6 = AppIdFromProcessId;
  if ( AppIdFromProcessId != -2147024891 )
  {
    if ( AppIdFromProcessId < 0 )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( IsUMgrOpenProcessTokenForQueryPresent() )
  {
    memset_0(applicationUserModelId, 0, 0x106uLL);
    applicationUserModelIdLength = 131;
    token = 0LL;
    v6 = UMgrOpenProcessTokenForQuery(v4, &token);
    if ( v6 < 0 )
    {
LABEL_8:
      Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&token);
      goto LABEL_18;
    }
    ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                        token,
                                        &applicationUserModelIdLength,
                                        applicationUserModelId);
    v10 = ApplicationUserModelIdFromToken < 0;
    if ( ApplicationUserModelIdFromToken > 0 )
    {
      ApplicationUserModelIdFromToken = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
      v10 = ApplicationUserModelIdFromToken < 0;
    }
    if ( v10 )
    {
      v6 = ApplicationUserModelIdFromToken;
      goto LABEL_8;
    }
    v16 = &v15;
    v17 = 0LL;
    v18 = 1;
    v6 = _AllocStringWorker<CTCoAllocPolicy>(
           v9,
           v8,
           (const unsigned __int16 *)applicationUserModelId,
           applicationUserModelIdLength,
           v12,
           &v17);
    if ( v18 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v16,
        v17);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (int)"onecoreuap\\internal\\base\\inc\\UserAwareCallerIdentity.h",
        (const char *)(unsigned int)v6);
      if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(token);
      goto LABEL_18;
    }
    if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(token);
LABEL_16:
    *a2 = v15;
    return 0LL;
  }
LABEL_18:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v15);
  return (unsigned int)v6;
}
