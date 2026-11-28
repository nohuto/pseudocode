/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180210B70
 * Callers:
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180210B50 (-Show@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1800E5F2E (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180210D48 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180210E84 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CBaseTrayFlyoutExperienceManager **this)
{
  CDevicesFlowExperienceManager *v2; // rcx
  CDevicesFlowExperienceManager *v3; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v5; // rdx
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (CDevicesFlowExperienceManager *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                          (__int64)this,
                                          _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804A9728,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v7[0] = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v2,
                                  (struct Windows::Foundation::Rect *)v7);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 211LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v3,
                                  (struct Windows::Foundation::Rect *)v7);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 212LL;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this[8],
                                  (const struct Windows::Foundation::Rect *)v7,
                                  0LL);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 213LL;
    goto LABEL_5;
  }
  return 0LL;
}
