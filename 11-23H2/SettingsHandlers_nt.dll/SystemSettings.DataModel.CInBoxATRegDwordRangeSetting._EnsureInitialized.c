/*
 * XREFs of ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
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
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v2 + 64),
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
