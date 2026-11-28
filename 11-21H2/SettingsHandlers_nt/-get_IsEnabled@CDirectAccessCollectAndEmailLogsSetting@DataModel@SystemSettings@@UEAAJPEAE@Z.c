/*
 * XREFs of ?get_IsEnabled@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A07F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::get_IsEnabled(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 280);
  return 0LL;
}
