/*
 * XREFs of ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 * Callers:
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  if ( !*((_BYTE *)this + 276) )
  {
    *((_BYTE *)this + 276) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
