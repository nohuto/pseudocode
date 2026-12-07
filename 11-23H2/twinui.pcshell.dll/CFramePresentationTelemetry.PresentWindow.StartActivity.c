/*
 * XREFs of ?StartActivity@PresentWindow@CFramePresentationTelemetry@@QEAAXIPEAUHWND__@@0@Z
 * Callers:
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     atexit
 */

void __fastcall CFramePresentationTelemetry::PresentWindow::StartActivity(
        CFramePresentationTelemetry::PresentWindow *this,
        int a2,
        HWND a3,
        HWND a4)
{
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+38h] [rbp-79h] BYREF
  int v15; // [rsp+3Ch] [rbp-75h] BYREF
  DWORD v16; // [rsp+40h] [rbp-71h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-69h] BYREF
  _RTL_RUN_ONCE *v18; // [rsp+50h] [rbp-61h] BYREF
  int v19; // [rsp+58h] [rbp-59h]
  HWND v20; // [rsp+60h] [rbp-51h] BYREF
  HWND v21; // [rsp+68h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+78h] [rbp-39h] BYREF
  _RTL_RUN_ONCE **v23; // [rsp+98h] [rbp-19h]
  int v24; // [rsp+A0h] [rbp-11h]
  int v25; // [rsp+A4h] [rbp-Dh]
  DWORD *v26; // [rsp+A8h] [rbp-9h]
  int v27; // [rsp+B0h] [rbp-1h]
  int v28; // [rsp+B4h] [rbp+3h]
  int *v29; // [rsp+B8h] [rbp+7h]
  int v30; // [rsp+C0h] [rbp+Fh]
  int v31; // [rsp+C4h] [rbp+13h]
  HWND *v32; // [rsp+C8h] [rbp+17h]
  int v33; // [rsp+D0h] [rbp+1Fh]
  int v34; // [rsp+D4h] [rbp+23h]
  HWND *v35; // [rsp+D8h] [rbp+27h]
  int v36; // [rsp+E0h] [rbp+2Fh]
  int v37; // [rsp+E4h] [rbp+33h]

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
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
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v18, v12, v13);
  }
  v8 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v8 > 5u )
  {
    v20 = a4;
    v21 = a3;
    v15 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0LL;
    v16 = CurrentThreadId;
    v10 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v11 = *((_QWORD *)this + 6);
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v35 = &v20;
    v32 = &v21;
    v29 = &v15;
    v26 = &v16;
    v23 = &v18;
    v36 = 8;
    v33 = 8;
    v30 = 4;
    v27 = 4;
    v24 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_180846235,
      (const GUID *)(v11 + 8),
      v10,
      7u,
      &v22);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
