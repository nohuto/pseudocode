/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ
 * Callers:
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CBaseTrayFlyoutExperienceManager **this)
{
  CDevicesFlowExperienceManager *v2; // rcx
  CDevicesFlowExperienceManager *v3; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v5; // rdx
  HWND v7; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (CDevicesFlowExperienceManager *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                          (__int64)this,
                                          (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804AF60F, 0LL, 0LL, 2u, &v8);
  }
  v8 = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v2,
                                  (struct Windows::Foundation::Rect *)&v8);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 211LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v3,
                                  (struct Windows::Foundation::Rect *)&v8);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 212LL;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this[8],
                                  (const struct Windows::Foundation::Rect *)&v8,
                                  v7);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 213LL;
    goto LABEL_5;
  }
  return 0LL;
}
