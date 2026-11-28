/*
 * XREFs of ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180064A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx

  if ( !*((_BYTE *)this + 244) )
  {
    v4 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 60) = *(_DWORD *)(v4 + 32);
    *((_BYTE *)this + 244) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v4 + 64),
      (__int64)this + 208);
  }
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
