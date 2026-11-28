/*
 * XREFs of ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x1800B17E0
 * Callers:
 *     ?Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B17C0 (-Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     atexit @ 0x1800AF5E0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800AF744 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x1800AF780 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<ProcessCreationTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  int v3; // ecx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = RtlRunOnceBeginInitialize(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 0, &v6);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else if ( v3 == 259 )
  {
    qword_1803B3368 = 0LL;
    dword_1803B3374 = 0;
    v6 = &qword_1803B3360;
    qword_1803B3360 = &wil::TraceLoggingProvider::`vftable';
    byte_1803B3370 = 0;
    qword_1803B3378 = (struct _tlgProvider_t *)&`ProcessCreationTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803B3360, qword_1803B3378, v5);
    InitOnceComplete(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 0, &qword_1803B3360);
  }
  return v6;
}
