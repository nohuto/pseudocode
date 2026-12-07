/*
 * XREFs of ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::VirtualDesktops::AltTabFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           this,
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_AltTabFilter_Off",
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_AltTabFilter_On",
           a2);
}
