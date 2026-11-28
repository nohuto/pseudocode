/*
 * XREFs of ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800813E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18008227C (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, char *))(*(_QWORD *)this + 272LL))(
    this,
    (char *)this + 240);
  return *((_BYTE *)this + 240);
}
