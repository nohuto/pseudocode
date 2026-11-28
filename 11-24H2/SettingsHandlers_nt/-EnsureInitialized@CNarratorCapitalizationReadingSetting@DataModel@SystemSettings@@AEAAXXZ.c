/*
 * XREFs of ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D29C0
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800D3E90 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800D5D70 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this)
{
  if ( !*((_BYTE *)this + 368) )
  {
    *((_BYTE *)this + 368) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 15) + 72LL),
      ((unsigned __int64)this + 240) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
