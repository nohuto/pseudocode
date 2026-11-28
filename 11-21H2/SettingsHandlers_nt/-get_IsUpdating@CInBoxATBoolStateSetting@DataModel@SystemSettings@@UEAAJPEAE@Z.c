/*
 * XREFs of ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180080E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx

  if ( !*((_BYTE *)this + 241) )
  {
    v4 = *((_QWORD *)this + 11);
    *((_BYTE *)this + 240) = *(_BYTE *)(v4 + 24);
    *((_BYTE *)this + 241) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v4 + 32),
      (__int64)this + 208);
  }
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
