/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v5; // rdx
  const unsigned __int16 *v6; // r8
  const struct _GUID *v7; // r9
  int v8; // eax
  wil::details::runtime_init_wrapper *v9; // rcx
  wil::details::runtime_init_wrapper *v10; // rcx
  HRESULT v11; // eax
  struct _GUID v13; // [rsp+30h] [rbp-1028h] BYREF
  unsigned __int16 v14[2048]; // [rsp+40h] [rbp-1018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
    (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    1);
  v13.Data4[1] = 1;
  if ( IsPPIEdition() )
  {
    v11 = StringCchPrintfW(v14, 0x800uLL, (size_t *)L"CorpDeviceDisable %s", a1);
    v3 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1717LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v11);
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        0);
      return v3;
    }
    v3 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)v14);
  }
  else
  {
    v2 = RoInitialize(1LL);
    v3 = v2;
    *(_DWORD *)&v13.Data4[4] = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1704LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v2);
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        0);
      return v3;
    }
    *(_QWORD *)&v13.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v8 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v5, v6, v7, &v13);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1707LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      RoUninitialize(v9);
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        0);
      return v3;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v13.Data1 + 32LL))(
           *(_QWORD *)&v13.Data1,
           a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    RoUninitialize(v10);
  }
  if ( (v3 & 0x80000000) == 0 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      4);
  }
  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
    (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    0);
  return v3;
}
