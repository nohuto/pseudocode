/*
 * XREFs of ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CCDDC
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800C9DA0 (-GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE8F0 (-get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D40E0 (-GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D42E0 (-GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D4470 (-GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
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
