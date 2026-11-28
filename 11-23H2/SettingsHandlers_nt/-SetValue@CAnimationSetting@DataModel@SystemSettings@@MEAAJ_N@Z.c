/*
 * XREFs of ?SetValue@CAnimationSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180056830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::SetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        char a2)
{
  *((_BYTE *)this + 232) = a2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAnimationSetting *, SystemSettings::DataModel::CAnimationSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
