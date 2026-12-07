/*
 * XREFs of ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 */

bool __fastcall SystemSettings::DataModel::CKeyboardSetting::GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 242) )
  {
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  }
  return *((_BYTE *)this + 241);
}
