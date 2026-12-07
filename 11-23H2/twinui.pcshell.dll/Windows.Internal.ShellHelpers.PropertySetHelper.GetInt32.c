/*
 * XREFs of ?GetInt32@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@PEAH@Z
 * Callers:
 *     ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callees:
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 */

__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::GetInt32(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int *a3)
{
  return Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(this, a2, (__int64)a3, a3);
}
