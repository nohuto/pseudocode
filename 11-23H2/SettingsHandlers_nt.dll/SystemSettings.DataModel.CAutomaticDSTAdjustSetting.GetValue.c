/*
 * XREFs of ?GetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::GetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  if ( !*((_BYTE *)this + 250) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  }
  return *((_BYTE *)this + 248);
}
