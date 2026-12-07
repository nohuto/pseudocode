/*
 * XREFs of ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           this,
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_Off",
           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
           a2);
}
