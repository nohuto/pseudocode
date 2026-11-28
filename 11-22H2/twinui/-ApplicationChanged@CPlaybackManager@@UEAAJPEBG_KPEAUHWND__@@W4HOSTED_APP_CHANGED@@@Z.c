/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18003D160
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D344 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator() @ 0x18003E308 (_lambda_dc630fe64959bf5fdc97939dd9a8914b_--operator().c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800422C8 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18011331C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801133E6 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, void *a4, BOOL fPending)
{
  BOOL v5; // esi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  void (*v17)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v18; // rdx
  void (*v19)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v20; // [rsp+48h] [rbp-31h] BYREF
  int v21; // [rsp+4Ch] [rbp-2Dh] BYREF
  LPVOID Context; // [rsp+50h] [rbp-29h] BYREF
  LPVOID v23; // [rsp+58h] [rbp-21h] BYREF
  __int64 v24; // [rsp+60h] [rbp-19h] BYREF
  int v25; // [rsp+68h] [rbp-11h]
  __int64 v26; // [rsp+70h] [rbp-9h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v28[5]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  __int64 v30; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+6Fh] BYREF

  v31 = a3;
  v30 = a2;
  v5 = fPending;
  v21 = 1;
  if ( !fPending )
    return 0LL;
  v8 = a1 + 104;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  Context = 0LL;
  v27 = v8;
  if ( InitOnceBeginInitialize(&`AudioSesTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v24 = (__int64)&`AudioSesTelemetryProvider::Instance'::`2'::wrapper;
    Context = qword_1805549B8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805549B8);
    qword_1805549B8[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805549D0 = v15;
    atexit(_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_);
    v25 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v24, v16, v17);
  }
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 4u
    && (*(_BYTE *)(v9 + 16) & 0x10) != 0
    && (*(_QWORD *)(v9 + 24) & 0x10LL) == *(_QWORD *)(v9 + 24) )
  {
    v26 = v31;
    v24 = v30;
    v20 = v5;
    v23 = a4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v9,
      (int)&dword_1804BCC0E,
      (__int64)&v24,
      (__int64)&v26,
      (__int64)&v23,
      (__int64)&v20);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v10 = a1 - 152;
    LOBYTE(fPending) = 0;
    v11 = CPlaybackManager::ComputeAggregateHostedApplicationState(v10, v30, v31, a4);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x209,
        (unsigned int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v11,
        v5);
    }
    else if ( fPending )
    {
      v23 = 0LL;
      if ( InitOnceBeginInitialize(&`AudioSesTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &v23) && fPending )
      {
        v24 = (__int64)&`AudioSesTelemetryProvider::Instance'::`2'::wrapper;
        v23 = qword_1805549B8;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805549B8);
        qword_1805549B8[0] = &TabletModeControllerTelemetry::`vftable';
        qword_1805549D0 = (__int64)&`AudioSesTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_);
        v25 = 0;
        wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v24, v18, v19);
      }
      v12 = *((_QWORD *)v23 + 1);
      if ( *(_DWORD *)v12 > 4u
        && (*(_BYTE *)(v12 + 16) & 0x10) != 0
        && (*(_QWORD *)(v12 + 24) & 0x10LL) == *(_QWORD *)(v12 + 24) )
      {
        LODWORD(Context) = v20;
        v24 = v31;
        v26 = v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v12,
          (int)&dword_1804BCBBC,
          (__int64)&v26,
          (__int64)&v24,
          (__int64)&Context);
      }
      v28[1] = v10;
      v28[0] = &v21;
      v28[2] = &v30;
      v28[3] = &v31;
      v28[4] = &v20;
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()(v28);
    }
  }
  v13 = v21;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v27);
  return v13;
}
