/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyUsernameInputState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::HandleNotification(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_DWORD)a2 )
  {
    v2 = HIDWORD(a2);
    if ( (_DWORD)v2 == 3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 272LL))(a1 + 32);
      return;
    }
    if ( (_DWORD)v2 == 4 )
    {
      v3 = *(_QWORD *)(a1 + 240);
      if ( !v3 )
      {
        v4 = 2147549183LL;
        v5 = 1280LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v4);
        return;
      }
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
             v3,
             0,
             0);
      if ( v6 < 0 )
      {
        v4 = (unsigned int)v6;
        v5 = 1281LL;
        goto LABEL_7;
      }
      SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyUsernameInputState(
        (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        1);
    }
  }
}
