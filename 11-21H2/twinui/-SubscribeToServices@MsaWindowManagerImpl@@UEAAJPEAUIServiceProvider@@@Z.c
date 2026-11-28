/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180030960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18003063C (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800307DC (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x180030844 (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AX.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800308E4 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180045860 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180047838 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D4EC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B3F00 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(MsaWindowManagerImpl *this, struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  void **v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v17);
  v17 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v17);
  v5 = wil::details::static_lazy<MSAWindowManagerLogging>::get(
         v4,
         _lambda_ee38b9d7056d0b273ce2b9b483012c24_::_lambda_invoker_cdecl_);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && (unsigned __int8)tlgKeywordOn(v5[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v16 = 0LL;
    v12 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v17);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (_DWORD)v6,
      (unsigned int)&unk_1804B38F3,
      v20 + 8,
      v12,
      (__int64)&v16,
      (__int64)&CurrentThreadId);
  }
  if ( !v19 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  v14 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
         a2,
         &unk_180492428,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 52LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v14 + 64LL))(
         v14,
         ((unsigned __int64)this + 64) & -(__int64)(this != (MsaWindowManagerImpl *)40),
         (char *)this + 120);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 53LL;
    goto LABEL_12;
  }
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v17,
    v10);
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)&v17);
  return v9;
}
