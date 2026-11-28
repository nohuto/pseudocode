/*
 * XREFs of ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x180212B7C
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180213EF0 (-get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180213F30 (-get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2C20 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        const CHAR *a2)
{
  const CHAR *v2; // rdx
  char v3; // bl
  SystemSettings::Personalization *v4; // rcx

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2)
    || SHWindowsPolicy(POLID_NoLockScreen, v2)
    || SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v4) )
  {
    return 1;
  }
  return v3;
}
