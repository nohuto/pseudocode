/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // di
  int v7; // eax
  volatile int *v8; // rdx
  CDevicesFlowExperienceManager *v9; // rcx
  __int64 v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  int DeviceDiscoveryTrayLocation; // eax
  CDevicesFlowExperienceManager *v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rdx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  v9 = retaddr;
  if ( v7 >= 0 )
  {
    if ( !v19 || (v4 & 0x3F) == 0 || !*(_BYTE *)(a1 + 97) )
    {
      return 0LL;
    }
    v10 = a1 - 16;
    v20 = a1 - 16;
    if ( a1 != 16 )
    {
      v11 = *(_QWORD *)(v10 + 48);
      while ( 1 )
      {
        v9 = (CDevicesFlowExperienceManager *)((unsigned __int64)v11 >> 63);
        if ( v11 < 0 )
        {
          break;
        }
        if ( (_DWORD)v11 != 0x7FFFFFFF )
        {
          v9 = (CDevicesFlowExperienceManager *)(v11 + 1);
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 48), v11 + 1, v11);
          if ( v12 != v11 )
          {
            continue;
          }
        }
        goto LABEL_13;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v8);
LABEL_13:
      v10 = v20;
    }
    v22 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    v9,
                                    (struct Windows::Foundation::Rect *)&v22);
    v15 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation >= 0 )
    {
      v21 = *((_QWORD *)&v22 + 1);
      DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                      v14,
                                      (struct Windows::Foundation::Rect *)&v22);
      v15 = DeviceDiscoveryTrayLocation;
      if ( DeviceDiscoveryTrayLocation >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**(_QWORD **)(a1 + 48) + 88LL))(
                *(_QWORD *)(a1 + 48),
                &v22,
                &v21);
        v15 = v18;
        if ( v18 >= 0 )
        {
          if ( v10 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v10);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          368LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
        if ( v10 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v10);
        }
        return v15;
      }
      v16 = 367LL;
    }
    else
    {
      v16 = 362LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(&v20);
    return v15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    349LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return 0LL;
}
