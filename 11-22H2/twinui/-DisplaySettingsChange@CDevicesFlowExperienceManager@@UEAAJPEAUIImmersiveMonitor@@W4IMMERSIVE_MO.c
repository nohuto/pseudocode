/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18022BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18022BA60 (--1-$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022C890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_18022C890.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C93C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18022CF78 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18022D0B4 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  int v6; // eax
  volatile int *v7; // rdx
  CDevicesFlowExperienceManager *v8; // rcx
  __int64 v9; // rbx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  int DeviceDiscoveryTrayLocation; // eax
  CDevicesFlowExperienceManager *v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v18);
  v8 = retaddr;
  if ( v6 >= 0 )
  {
    if ( !v18 || (a3 & 0x3F) == 0 || !*(_BYTE *)(a1 + 97) )
      return 0LL;
    v9 = a1 - 16;
    v19 = a1 - 16;
    if ( a1 != 16 )
    {
      v10 = *(_QWORD *)(v9 + 48);
      while ( 1 )
      {
        v8 = (CDevicesFlowExperienceManager *)((unsigned __int64)v10 >> 63);
        if ( v10 < 0 )
          break;
        if ( (_DWORD)v10 != 0x7FFFFFFF )
        {
          v8 = (CDevicesFlowExperienceManager *)(v10 + 1);
          v11 = v10;
          v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 48), v10 + 1, v10);
          if ( v11 != v10 )
            continue;
        }
        goto LABEL_13;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v7);
LABEL_13:
      v9 = v19;
    }
    v21 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    v8,
                                    (struct Windows::Foundation::Rect *)&v21);
    v14 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation >= 0 )
    {
      v20 = *((_QWORD *)&v21 + 1);
      DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                      v13,
                                      (struct Windows::Foundation::Rect *)&v21);
      v14 = DeviceDiscoveryTrayLocation;
      if ( DeviceDiscoveryTrayLocation >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**(_QWORD **)(a1 + 48) + 88LL))(
                *(_QWORD *)(a1 + 48),
                &v21,
                &v20);
        v14 = v17;
        if ( v17 >= 0 )
        {
          if ( v9 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v9);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x170,
          (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
        if ( v9 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v9);
        return v14;
      }
      v15 = 367LL;
    }
    else
    {
      v15 = 362LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(&v19);
    return v14;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x15D,
    (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return 0LL;
}
