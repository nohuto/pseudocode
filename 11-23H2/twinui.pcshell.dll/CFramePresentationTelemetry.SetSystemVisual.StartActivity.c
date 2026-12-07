/*
 * XREFs of ?StartActivity@SetSystemVisual@CFramePresentationTelemetry@@QEAAXIPEAUHWND__@@W4FRAME_SYSTEM_VISUAL@@PEBG@Z
 * Callers:
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapSz@G@@@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 *     atexit
 */

void __fastcall CFramePresentationTelemetry::SetSystemVisual::StartActivity(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  _DWORD *v9; // rdi
  __int64 v10; // rdx
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  DWORD CurrentThreadId; // eax
  const GUID *v13; // rax
  int v14; // [rsp+58h] [rbp-1h] BYREF
  int v15; // [rsp+5Ch] [rbp+3h] BYREF
  __int64 v16; // [rsp+60h] [rbp+7h] BYREF
  LPVOID Context; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+70h] [rbp+17h] BYREF
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+27h] BYREF
  int v21; // [rsp+88h] [rbp+2Fh]
  BOOL fPending; // [rsp+B8h] [rbp+5Fh] BYREF

  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v20 = (__int64)&`CAppManagerLogging::Instance'::`2'::wrapper;
    Context = &qword_18098DB60;
    qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    v21 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v20, v10, v11);
  }
  v9 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v9 > 5u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x200000000000LL) )
  {
    v18 = a5;
    v14 = a4;
    v19 = a3;
    v15 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0x1000000LL;
    LODWORD(v16) = CurrentThreadId;
    v13 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)v9,
      (unsigned __int8 *)dword_180846163,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v13,
      (__int64)&v20,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v19,
      (__int64)&v14,
      (const WCHAR **)&v18);
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
