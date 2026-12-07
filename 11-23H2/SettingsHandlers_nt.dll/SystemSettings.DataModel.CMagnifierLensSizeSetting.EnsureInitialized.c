/*
 * XREFs of ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsApplicable@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 201) )
  {
    SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(this);
    v2 = *((_QWORD *)this + 11);
    *((_BYTE *)this + 201) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v2 + 24),
      ((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
