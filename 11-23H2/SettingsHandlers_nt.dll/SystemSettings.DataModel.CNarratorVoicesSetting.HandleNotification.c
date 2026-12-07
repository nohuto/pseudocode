/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rbp
  unsigned __int16 *v3; // rcx
  HKEY v4; // r8
  SystemSettings::DataModel::CSettingBase *v5; // rdi
  HKEY v6; // r8
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v9[7]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+78h] [rbp+20h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v9, (RTL_SRWLOCK *)(a1 + 112));
    v2 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v9);
    SystemSettings::DataModel::CNarratorVoicesSingleton::GetCurrentActiveVoice(v3, &v12, v4);
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( !SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
            v12,
            1) )
    {
      SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList((RTL_SRWLOCK *)(a1 - 216));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"PossibleValues");
    }
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
                0LL,
                v6) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, (RTL_SRWLOCK *)(a1 + 112));
      v7 = *(_QWORD *)(a1 + 72);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
      if ( v2 != v7 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
        v10 = 5;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
          v8,
          (__int64)&v10);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v12);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v9);
  }
}
