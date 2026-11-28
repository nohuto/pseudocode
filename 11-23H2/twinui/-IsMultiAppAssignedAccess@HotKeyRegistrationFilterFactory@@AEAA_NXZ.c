/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18005CEC4
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18005CBB4 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18005CE68 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005CF94 (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18005D038 (IsUserSidAssignedAccessMultiApp.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18005D05C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18005E884 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005EAE8 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803AA598 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  int v1; // ebx
  bool v2; // bl
  HLOCAL hMem[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  hMem[0] = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 2147500037LL);
    if ( hMem[0] )
      LocalFree(hMem[0]);
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp(hMem[0]);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0LL);
    v2 = v1 != 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(hMem);
  }
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  return v2;
}
