/*
 * XREFs of ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18014BADC
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180118EA0 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180118EE0 (-get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180122990 (-get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x18014BB5C (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180222C28 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180222EE8 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180222FB4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall SystemSettings::Personalization::IsChangingLockImageRestricted(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  const CHAR *v2; // rdx
  char v3; // bl
  SystemSettings::Personalization *v4; // rcx
  CreativeFramework::Policy *v5; // rcx
  const unsigned __int16 *v6; // r8
  bool v7; // r9

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) )
    return 1;
  if ( SHWindowsPolicy(POLID_NoLockScreen, v2) )
    return 1;
  if ( SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v4) )
    return 1;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5) )
  {
    LOBYTE(v6) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v6,
           v7)
      && (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() != 1 )
    {
      return 1;
    }
  }
  return v3;
}
