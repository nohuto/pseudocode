/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        char *a2)
{
  *a2 = SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(this, a2);
  return 0LL;
}
