/*
 * XREFs of ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetActionDescription(
        const unsigned __int16 **this,
        struct IInspectable **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = SystemSettings::DataModel::CStartupSetting::_Initialize((SystemSettings::DataModel::CStartupSetting *)this);
  if ( (int)result >= 0 )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a2);
  }
  return result;
}
