/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18034FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

__int64 __fastcall MonitorCallback(HMONITOR a1, HDC a2, LPRECT a3, _QWORD *a4)
{
  DWORD i; // r14d
  DWORD v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rcx
  ProjectionManagerTelemetry *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  tagMONITORINFO mi; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String2[36]; // [rsp+58h] [rbp-A8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW v19; // [rsp+3F0h] [rbp+2F0h] BYREF

  mi.cbSize = 104;
  GetMonitorInfoW(a1, &mi);
  for ( i = 0; !a4[1]; ++i )
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 1u) )
      break;
    if ( !_wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v7 = 0;
      while ( !a4[1] )
      {
        v19.cb = 840;
        memset_0(v19.DeviceName, 0, 0x344uLL);
        v8 = EnumDisplayDevicesW(DisplayDevice.DeviceName, v7, &v19, 1u);
        if ( ProjectionManagerTelemetry::IsEnabled(v9) )
        {
          v11 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v10,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v11,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v8,
            v19.DeviceID,
            *a4);
        }
        if ( v8 && wcsstr((const wchar_t *)v19.DeviceID, (const wchar_t *)*a4) )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v12) )
          {
            v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v13,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v14,
              L"               MonitorCallback() monitor found! InstanceId=%ls",
              *a4);
          }
          a4[1] = a1;
          break;
        }
        ++v7;
        if ( !v8 )
          break;
      }
    }
  }
  return 1LL;
}
