/*
 * XREFs of ?get@?$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEventsTelemetry@@P6AXXZ@Z @ 0x1803E2DD8
 * Callers:
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z @ 0x1803E2BCC (-WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z.c)
 *     ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z @ 0x1803E2D08 (-WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<WindowManagementEventsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementEventsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`WindowManagementEventsTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_180554B38;
    qword_180554B38 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180554B50 = (__int64)&`WindowManagementEventsTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
