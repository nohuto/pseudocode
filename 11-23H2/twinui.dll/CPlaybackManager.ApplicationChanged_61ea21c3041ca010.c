/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()
 *     atexit
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        void *a4,
        BOOL fPending)
{
  BOOL v5; // esi
  _RTL_CRITICAL_SECTION *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  void (*v21)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v22; // rdx
  void (*v23)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v24; // [rsp+28h] [rbp-51h]
  BOOL v25; // [rsp+48h] [rbp-31h] BYREF
  int v26; // [rsp+4Ch] [rbp-2Dh] BYREF
  LPVOID Context; // [rsp+50h] [rbp-29h] BYREF
  LPVOID v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h] BYREF
  int v30; // [rsp+68h] [rbp-11h]
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  _RTL_CRITICAL_SECTION *v32; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v33[5]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  const WCHAR *v35; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+6Fh] BYREF

  v36 = a3;
  v35 = a2;
  v5 = fPending;
  v26 = 1;
  if ( !fPending )
  {
    return 0LL;
  }
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  Context = 0LL;
  v32 = v8;
  if ( InitOnceBeginInitialize(&`AudioSesTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v29 = (__int64)&`AudioSesTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_180553988;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_180553988);
    qword_180553988 = &TabletModeControllerTelemetry::`vftable';
    qword_1805539A0 = v19;
    atexit(_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_);
    v30 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v29, v20, v21);
  }
  v11 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 4u
    && (*(_BYTE *)(v11 + 16) & 0x10) != 0
    && (*(_QWORD *)(v11 + 24) & 0x10LL) == *(_QWORD *)(v11 + 24) )
  {
    v31 = v36;
    v29 = (__int64)v35;
    v25 = v5;
    v28 = a4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v11,
      (unsigned __int8 *)dword_1804BBA7E,
      v9,
      v10,
      (const WCHAR **)&v29,
      (__int64)&v31,
      (__int64)&v28,
      (__int64)&v25);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v12 = a1 - 152;
    LOBYTE(fPending) = 0;
    LODWORD(v24) = v5;
    v13 = CPlaybackManager::ComputeAggregateHostedApplicationState(v12, v35, v36, a4, v24, &v25, &fPending);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        521LL,
        (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v13);
    }
    else if ( fPending )
    {
      v28 = 0LL;
      if ( InitOnceBeginInitialize(&`AudioSesTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &v28) && fPending )
      {
        v29 = (__int64)&`AudioSesTelemetryProvider::Instance'::`2'::wrapper;
        v28 = &qword_180553988;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_180553988);
        qword_180553988 = &TabletModeControllerTelemetry::`vftable';
        qword_1805539A0 = (__int64)&`AudioSesTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_);
        v30 = 0;
        wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v29, v22, v23);
      }
      v16 = *((_QWORD *)v28 + 1);
      if ( *(_DWORD *)v16 > 4u
        && (*(_BYTE *)(v16 + 16) & 0x10) != 0
        && (*(_QWORD *)(v16 + 24) & 0x10LL) == *(_QWORD *)(v16 + 24) )
      {
        LODWORD(Context) = v25;
        v29 = v36;
        v31 = (__int64)v35;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v16,
          (unsigned __int8 *)dword_1804BBA2C,
          v14,
          v15,
          (const WCHAR **)&v31,
          (__int64)&v29,
          (__int64)&Context);
      }
      v33[1] = v12;
      v33[0] = &v26;
      v33[2] = &v35;
      v33[3] = &v36;
      v33[4] = &v25;
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()((__int64)v33);
    }
  }
  v17 = v26;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v32);
  return v17;
}
