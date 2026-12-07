/*
 * XREFs of ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?_ComputeApplicationViewData@CFrameApplicationPresentation@@AEAAJAEBUtagRECT@@PEAUAPPLICATION_VIEW_DATA@@@Z
 *     ?_ComputeDesiredApplicationRect@CFrameApplicationPresentation@@AEAAJPEAUtagRECT@@@Z
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?StartActivity@ReconcileApplicationViewState@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::ReconcileApplicationViewState(
        CFrameApplicationPresentation *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // r8d
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  __int128 v10; // xmm2
  __int128 v11; // xmm1
  int v12; // eax
  __int64 v14; // rdx
  void (*v15)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_RUN_ONCE *v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h]
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  struct tagRECT rc; // [rsp+70h] [rbp-90h] BYREF
  void **v25; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[24]; // [rsp+88h] [rbp-78h] BYREF
  int v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+B8h] [rbp-48h]
  GUID v29; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v30[192]; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v31; // [rsp+1A0h] [rbp+A0h] BYREF
  volatile signed __int32 *v32; // [rsp+1B8h] [rbp+B8h] BYREF

  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 2) = 0LL;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v25,
    (__int64)"ReconcileApplicationViewState");
  v25 = &CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
  CFramePresentationTelemetry::ReconcileApplicationViewState::StartActivity(
    (CFramePresentationTelemetry::ReconcileApplicationViewState *)&v25,
    *((const unsigned __int16 **)this + 76));
  v4 = CFrameApplicationPresentation::_ComputeDesiredApplicationRect((HWND *)this, &rc);
  if ( v4 >= 0 )
  {
    v4 = CFrameApplicationPresentation::_ComputeApplicationViewData(this, &rc, (struct APPLICATION_VIEW_DATA *)&v20);
    if ( v4 >= 0 )
    {
      if ( !ImmersiveApplicationLayout::AreAppViewDataEqual(
              (CFrameApplicationPresentation *)((char *)this + 168),
              (const struct APPLICATION_VIEW_DATA *)&v20,
              (const struct APPLICATION_VIEW_DATA *)(unsigned int)(*((_DWORD *)this + 37) - *((_DWORD *)this + 35)))
        && v9 == v8
        && v7 == v6 )
      {
        *((_DWORD *)a2 + 11) |= 1u;
      }
      v10 = v20;
      *(_OWORD *)v5 = v20;
      v11 = v21;
      *(_OWORD *)(v5 + 16) = v21;
      *(_QWORD *)(v5 + 32) = v22;
      v12 = v23;
      *(_DWORD *)(v5 + 40) = v23;
      *(struct tagRECT *)((char *)this + 136) = rc;
      *(_OWORD *)a2 = v10;
      *((_OWORD *)a2 + 1) = v11;
      *((_QWORD *)a2 + 4) = v22;
      *((_DWORD *)a2 + 10) = v12;
    }
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v25, v4);
  v25 = &CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v25);
  wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::details::shared_buffer::reset(&v31);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  if ( v28 == 1 )
  {
    v28 = 2;
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v18 = &`CAppManagerLogging::Instance'::`2'::wrapper;
      Context = &qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v18, v14, v15);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)Context + 1), &v29);
  }
  v28 = 3;
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
  return (unsigned int)v4;
}
