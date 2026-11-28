/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x18034FDF4
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18034D300 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetHMONITORFromDeviceId(const unsigned __int16 *a1, HMONITOR *a2)
{
  __int64 v4; // rcx
  ProjectionManagerTelemetry *v5; // rax
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 v9; // rcx
  ProjectionManagerTelemetry *v10; // rax
  LPARAM dwData; // [rsp+20h] [rbp-18h] BYREF
  HMONITOR v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)a1) )
  {
    v5 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v4,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v5, L"GetHMONITORFromDeviceId(%ls) begin", a1);
  }
  v12 = 0LL;
  dwData = (LPARAM)a1;
  if ( !EnumDisplayMonitors(0LL, 0LL, MonitorCallback, (LPARAM)&dwData) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x39,
             (unsigned int)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v7);
  if ( ProjectionManagerTelemetry::IsEnabled(v6) )
  {
    v10 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v9,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v10, L"GetHMONITORFromDeviceId(%ls) end", a1);
  }
  if ( v12 )
  {
    *a2 = v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
