/*
 * XREFs of ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CensorAppID@BackTelemetry@@CAPEBGPEBG@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

void __fastcall BackTelemetry::InAppBackInvocation::StartActivity(
        BackTelemetry::InAppBackInvocation *this,
        struct IApplicationView *a2)
{
  __int64 v4; // rax
  void (__fastcall *v5)(struct IApplicationView *, LPCWSTR *); // rbx
  __int64 v6; // rcx
  __int64 *v7; // rax
  _DWORD *v8; // rbx
  const WCHAR *v9; // rcx
  const GUID *v10; // rax
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  if ( WindowManagementLogging::IsEnabled((__int64)this) )
  {
    v4 = *(_QWORD *)a2;
    pszPath = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v5 = *(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(v4 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v13 = -1LL;
    v14 = -1LL;
    v5(a2, &pszPath);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(
           v6,
           _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u && tlgKeywordOn(v7[1], 0x200000000000LL) )
    {
      v9 = &pszDefault;
      if ( pszPath )
      {
        v9 = pszPath;
      }
      v16 = (__int64)BackTelemetry::CensorAppID(v9);
      v11 = 0LL;
      LODWORD(v15) = GetCurrentThreadId();
      v10 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (__int64)v8,
        (unsigned __int8 *)dword_1804BF35F,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        v10,
        (__int64)&v11,
        (__int64)&v15,
        (const WCHAR **)&v16);
    }
    if ( !*((_DWORD *)this + 8) )
    {
      wil::details::ThreadFailureCallbackHolder::StartWatching((BackTelemetry::InAppBackInvocation *)((char *)this + 8));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
