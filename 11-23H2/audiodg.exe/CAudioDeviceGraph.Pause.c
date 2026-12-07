/*
 * XREFs of ?Pause@CAudioDeviceGraph@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@DurationTracker@CAudioDeviceGraph@@QEAA?AUDurationInformation@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     atexit
 */

__int64 __fastcall CAudioDeviceGraph::Pause(CAudioDeviceGraph *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // rdx
  void (*v8)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+38h] [rbp-49h] BYREF
  int v10; // [rsp+3Ch] [rbp-45h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-41h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+48h] [rbp-39h] BYREF
  int v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h] BYREF
  int v15; // [rsp+60h] [rbp-21h] BYREF
  _RTL_RUN_ONCE *v16; // [rsp+68h] [rbp-19h]
  __int64 v17; // [rsp+70h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+78h] [rbp-9h] BYREF
  int *v19; // [rsp+98h] [rbp+17h]
  int v20; // [rsp+A0h] [rbp+1Fh]
  int v21; // [rsp+A4h] [rbp+23h]
  _RTL_RUN_ONCE **v22; // [rsp+A8h] [rbp+27h]
  int v23; // [rsp+B0h] [rbp+2Fh]
  int v24; // [rsp+B4h] [rbp+33h]
  __int64 *v25; // [rsp+B8h] [rbp+37h]
  int v26; // [rsp+C0h] [rbp+3Fh]
  int v27; // [rsp+C4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      851LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v3);
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return v4;
  }
  else
  {
    CAudioDeviceGraph::DurationTracker::Stop((__int64)this + 80, (__int64)&v15);
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v12 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1400D06A0;
      qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
      qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
      v13 = 0;
      wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v12, v7, v8);
    }
    v5 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 4u && (*(_BYTE *)(v5 + 16) & 1) != 0 && (*(_QWORD *)(v5 + 24) & 1LL) == *(_QWORD *)(v5 + 24) )
    {
      v27 = 0;
      v24 = 0;
      v21 = 0;
      v14 = v17;
      v12 = v16;
      v10 = v15;
      v25 = &v14;
      v22 = &v12;
      v19 = &v10;
      v26 = 8;
      v23 = 8;
      v20 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v5,
        (unsigned __int8 *)dword_1400B40F6,
        (const GUID *)((char *)this + 344),
        0LL,
        5u,
        &v18);
    }
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 0LL;
  }
}
