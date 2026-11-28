/*
 * XREFs of ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800E192C
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AB3D0 (-get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E0B00 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 244) )
  {
    v2 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 60) = *(_DWORD *)(v2 + 32);
    *((_BYTE *)this + 244) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(v2 + 64),
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
