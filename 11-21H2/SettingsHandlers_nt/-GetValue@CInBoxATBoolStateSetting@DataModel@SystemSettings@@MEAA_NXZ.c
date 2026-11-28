/*
 * XREFs of ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18007FED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  char *v1; // rdi
  __int64 v3; // rcx

  v1 = (char *)this + 240;
  if ( !*((_BYTE *)this + 241) )
  {
    v3 = *((_QWORD *)this + 11);
    *v1 = *(_BYTE *)(v3 + 24);
    *((_BYTE *)this + 241) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(v3 + 32),
      (__int64)this + 208);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, char *))(*(_QWORD *)this + 272LL))(
    this,
    v1);
  return *v1;
}
