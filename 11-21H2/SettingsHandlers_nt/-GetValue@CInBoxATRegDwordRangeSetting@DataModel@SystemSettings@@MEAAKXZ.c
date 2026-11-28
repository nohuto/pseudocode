/*
 * XREFs of ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007FF50
 * Callers:
 *     ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18005F750 (-GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 244) )
  {
    v2 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 60) = *(_DWORD *)(v2 + 32);
    *((_BYTE *)this + 244) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v2 + 64),
      (__int64)this + 208);
  }
  v3 = *((_QWORD *)this + 11);
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v3 + 40), *(LPCWSTR *)(v3 + 48), *(LPCWSTR *)(v3 + 56), 0LL, &pvData, &pcbData) )
    *((_DWORD *)this + 60) = pvData;
  return *((unsigned int *)this + 60);
}
