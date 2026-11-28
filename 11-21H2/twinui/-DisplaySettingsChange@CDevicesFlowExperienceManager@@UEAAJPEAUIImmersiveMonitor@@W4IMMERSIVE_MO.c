/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18020F990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0VCDevicesFlowExperienceManager@@@?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@PEAVCDevicesFlowExperienceManager@@@Z @ 0x18020F44C (--$-0VCDevicesFlowExperienceManager@@@-$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@Q.c)
 *     ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18020F768 (--1-$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180210D48 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180210E84 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  CDevicesFlowExperienceManager *v7; // rcx
  int DeviceDiscoveryTrayLocation; // eax
  CDevicesFlowExperienceManager *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    if ( !v13 || (a3 & 0x3F) == 0 || !*(_BYTE *)(a1 + 97) )
      return 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::ComPtr<CDevicesFlowExperienceManager>(&v15, a1 - 16);
    v16 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    v7,
                                    (struct Windows::Foundation::Rect *)&v16);
    v10 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation >= 0 )
    {
      v14 = *((_QWORD *)&v16 + 1);
      DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                      v9,
                                      (struct Windows::Foundation::Rect *)&v16);
      v10 = DeviceDiscoveryTrayLocation;
      if ( DeviceDiscoveryTrayLocation >= 0 )
      {
        DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**(_QWORD **)(a1 + 48)
                                                                                               + 88LL))(
                                        *(_QWORD *)(a1 + 48),
                                        &v16,
                                        &v14);
        v10 = DeviceDiscoveryTrayLocation;
        if ( DeviceDiscoveryTrayLocation >= 0 )
        {
          Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(&v15);
          return 0LL;
        }
        v11 = 368LL;
      }
      else
      {
        v11 = 367LL;
      }
    }
    else
    {
      v11 = 362LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(&v15);
    return v10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x15D,
    (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return 0LL;
}
