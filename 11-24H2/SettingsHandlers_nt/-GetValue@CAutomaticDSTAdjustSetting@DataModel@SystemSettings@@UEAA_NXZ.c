/*
 * XREFs of ?GetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180134AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::GetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  if ( !*((_BYTE *)this + 250) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  return *((_BYTE *)this + 248);
}
