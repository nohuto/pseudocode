/*
 * XREFs of ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ
 * Callers:
 *     ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL) + 32LL),
      ((unsigned __int64)this + 272) & -(__int64)(this != 0LL));
    *((_BYTE *)this + 304) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
