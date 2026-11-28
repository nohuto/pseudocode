/*
 * XREFs of ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x18022A318 (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2,
        __int64 a3)
{
  __int64 result; // rax
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  SystemSettings::VirtualDesktops::TaskbarFilter *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  *a2 = 0LL;
  LOBYTE(v7) = 0;
  result = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(this, 8LL, a3, &v7);
  if ( (int)result >= 0 )
  {
    v6 = L"SystemSettings_VirtualDesktops_TaskbarFilter_On";
    if ( !(_BYTE)v7 )
      v6 = L"SystemSettings_VirtualDesktops_TaskbarFilter_Off";
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v5);
  }
  return result;
}
