/*
 * XREFs of ?_EnsureInitialized@CNarratorPitchSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18007E29C
 * Callers:
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007B3E0 (-GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007B600 (-GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007B7A0 (-GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FD10 (-get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPitchSetting::_EnsureInitialized(
        SystemSettings::DataModel::CNarratorPitchSetting *this)
{
  if ( !*((_BYTE *)this + 276) )
  {
    *((_BYTE *)this + 276) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
