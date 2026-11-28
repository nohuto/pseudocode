/*
 * XREFs of ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800AF328
 * Callers:
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x1800AF024 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800AF180 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     atexit @ 0x1800AF5E0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800AF744 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x1800AF780 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<StateManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  int v3; // ecx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = RtlRunOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v6);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else if ( v3 == 259 )
  {
    qword_1803B04A8 = 0LL;
    dword_1803B04B4 = 0;
    v6 = &qword_1803B04A0;
    qword_1803B04A0 = &wil::TraceLoggingProvider::`vftable';
    byte_1803B04B0 = 0;
    qword_1803B04B8 = (struct _tlgProvider_t *)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803B04A0, qword_1803B04B8, v4);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_1803B04A0);
  }
  return v6;
}
