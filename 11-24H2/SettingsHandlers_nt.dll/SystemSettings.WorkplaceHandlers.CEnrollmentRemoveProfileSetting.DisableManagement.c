/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v5; // rdx
  const unsigned __int16 *v6; // r8
  const struct _GUID *v7; // r9
  int v8; // eax
  wil::details::runtime_init_wrapper *v9; // rcx
  wil::details::runtime_init_wrapper *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
    (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    1);
  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v8 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v5, v6, v7, (const struct _GUID *)&v13);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v13 + 32LL))(v13, a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      RoUninitialize(v10);
      if ( v3 >= 0 )
      {
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
          (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          4);
      }
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        0);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1552LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      RoUninitialize(v9);
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        0);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1549LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v2);
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
  }
  return (unsigned int)v3;
}
