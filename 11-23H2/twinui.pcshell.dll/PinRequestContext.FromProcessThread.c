/*
 * XREFs of ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callers:
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$make_shared@VPinRequestContext@@$$V@std@@YA?AV?$shared_ptr@VPinRequestContext@@@0@XZ
 *     ??$RequestContextCreatedFromProcessThread@KAEAKPEBGPEBGPEBGPEBG@PinManagerTelemetry@@SAX$$QEAKAEAK$$QEAPEBG222@Z
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorPackageAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorProcessAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorWindowAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?TryGetProcessPackageAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?TryGetProcessWeakAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?UpdateRequestorBestAvailableAppId@PinRequestContext@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void ***__fastcall PinRequestContext::FromProcessThread(void ***a1, void *a2, int a3)
{
  void **ProcessImagePath; // rax
  void **v6; // rdi
  void **v7; // rcx
  void **ProcessPackageAppId; // rax
  void **v9; // rdi
  void **v10; // rax
  void **ProcessWeakAppId; // rax
  void **v12; // rdi
  void **v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+38h] [rbp-31h]
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  void ***v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  __int64 v20; // [rsp+58h] [rbp-11h] BYREF
  __int128 v21; // [rsp+60h] [rbp-9h] BYREF
  __int128 v22; // [rsp+70h] [rbp+7h] BYREF
  __int128 v23; // [rsp+80h] [rbp+17h] BYREF
  __int128 v24; // [rsp+90h] [rbp+27h] BYREF
  int v25; // [rsp+A0h] [rbp+37h] BYREF

  v18 = a1;
  v25 = a3;
  *(_OWORD *)a1 = 0LL;
  std::make_shared<PinRequestContext,>((__int64)a1);
  v16 = 1;
  ProcessImagePath = TryGetProcessImagePath(&pv, (__int64)a2);
  v6 = ProcessImagePath;
  v7 = *a1 + 4;
  if ( v7 != ProcessImagePath )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v7,
      *ProcessImagePath);
    *v6 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  ProcessPackageAppId = (void **)TryGetProcessPackageAppId((WCHAR *)&pv, a2);
  v9 = ProcessPackageAppId;
  if ( *a1 != ProcessPackageAppId )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *a1,
      *ProcessPackageAppId);
    *v9 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  v10 = *a1;
  if ( !**a1 )
  {
    if ( v10 + 1 != (void **)&v17 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v10 + 1,
        0LL);
    }
    ProcessWeakAppId = TryGetProcessWeakAppId(&pv, (CallerIdentity *)a2);
    v12 = ProcessWeakAppId;
    v13 = *a1 + 2;
    if ( v13 != ProcessWeakAppId )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v13,
        *ProcessWeakAppId);
      *v12 = 0LL;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  PinRequestContext::UpdateRequestorBestAvailableAppId(*a1);
  v19 = *(_QWORD *)PinRequestContext::RequestorWindowAppId((__int64)*a1, &v21);
  v20 = *(_QWORD *)PinRequestContext::RequestorProcessAppId((__int64)*a1, &v22);
  v17 = *(_QWORD *)PinRequestContext::RequestorPackageAppId(*a1, &v23);
  v18 = *(void ****)PinRequestContext::RequestorImagePath((__int64)*a1, &v24);
  LODWORD(pv) = GetProcessId(a2);
  PinManagerTelemetry::RequestContextCreatedFromProcessThread<unsigned long,unsigned long &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
    (int *)&pv,
    &v25,
    (__int64 *)&v18,
    &v17,
    &v20,
    &v19);
  return a1;
}
