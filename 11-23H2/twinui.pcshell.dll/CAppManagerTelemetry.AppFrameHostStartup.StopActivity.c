/*
 * XREFs of ?StopActivity@AppFrameHostStartup@CAppManagerTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@_W@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@_W@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 *     atexit
 */

void __fastcall CAppManagerTelemetry::AppFrameHostStartup::StopActivity(
        CAppManagerTelemetry::AppFrameHostStartup *this)
{
  int *v1; // rax
  int v3; // ecx
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rdx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  void (*v17)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v18; // [rsp+A0h] [rbp-80h] BYREF
  int v19; // [rsp+A8h] [rbp-78h]
  int v20; // [rsp+B0h] [rbp-70h] BYREF
  int v21; // [rsp+B4h] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+B8h] [rbp-68h] BYREF
  LPVOID v23; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v31; // [rsp+100h] [rbp-20h] BYREF
  __int64 v32[5]; // [rsp+108h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+140h] [rbp+20h] BYREF
  __int64 v34; // [rsp+148h] [rbp+28h] BYREF
  __int64 v35; // [rsp+150h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+158h] [rbp+38h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v8 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v18 = (__int64)&`CAppManagerLogging::Instance'::`2'::wrapper;
      Context = &qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v18, v16, v17);
    }
    v4 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v4 > 5u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      LODWORD(v34) = CurrentThreadId;
      v7 = *(_DWORD *)(v6 + 76);
      v18 = 0LL;
      LODWORD(v35) = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v4,
        byte_180844E39,
        (const GUID *)(v6 + 8),
        0LL,
        (__int64)&v18,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  else
  {
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v23 = 0LL;
    if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &v23) && fPending )
    {
      v18 = (__int64)&`CAppManagerLogging::Instance'::`2'::wrapper;
      v23 = &qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v18, v9, v10);
    }
    v11 = (_DWORD *)*((_QWORD *)v23 + 1);
    if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v14 = *((_QWORD *)v8 + 15);
      v15 = *((_QWORD *)this + 6);
      v18 = 0LL;
      v24 = v14;
      v25 = *((_QWORD *)v8 + 14);
      LODWORD(v34) = v8[26];
      v26 = *((_QWORD *)v8 + 12);
      v27 = *((_QWORD *)v8 + 11);
      LODWORD(v35) = v8[20];
      v28 = *((_QWORD *)v8 + 9);
      LODWORD(Context) = v8[8];
      v29 = *((_QWORD *)v8 + 3);
      v20 = *v8;
      v30 = *((_QWORD *)v8 + 16);
      v21 = v8[16];
      v31 = *((_QWORD *)v8 + 7);
      LODWORD(v22) = v8[2];
      v32[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
        v12,
        (unsigned __int8 *)dword_180844D0E,
        (const GUID *)(v15 + 8),
        v13,
        (__int64)&v18,
        (__int64)v32,
        (__int64)&v22,
        (const wchar_t **)&v31,
        (__int64)&v21,
        (const wchar_t **)&v30,
        (__int64)&v20,
        (const WCHAR **)&v29,
        (__int64)&Context,
        (const wchar_t **)&v28,
        (__int64)&v35,
        (const wchar_t **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v34,
        (const wchar_t **)&v25,
        (const WCHAR **)&v24);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
