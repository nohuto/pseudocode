/*
 * XREFs of ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 */

char __fastcall SystemSettings::Personalization::IsChangingLockImageRestricted(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  const CHAR *v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  char v4; // bl
  SystemSettings::Personalization *v5; // rcx
  CreativeFramework::Policy *v6; // rcx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  CreativeFramework::Policy *v9; // rcx
  const unsigned __int16 *v10; // r8

  v4 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) )
  {
    return 1;
  }
  if ( !SystemSettings::Personalization::IsLockScreenAllowed(v3, v2) )
  {
    return 1;
  }
  if ( SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v5) )
  {
    return 1;
  }
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v6) )
  {
    LOBYTE(v7) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v7)
      && (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v9, v8, v10) != 1 )
    {
      return 1;
    }
  }
  return v4;
}
