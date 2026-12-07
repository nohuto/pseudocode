/*
 * XREFs of ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::GetValue(
        unsigned __int16 **this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 464) )
  {
    result = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this, (__int64)a2, a3);
  }
  *a2 = 0LL;
  if ( (int)result >= 0 )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(this[(_QWORD)this[59] + 26], a2);
  }
  return result;
}
