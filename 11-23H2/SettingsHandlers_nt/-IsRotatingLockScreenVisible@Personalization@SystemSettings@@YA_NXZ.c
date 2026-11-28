/*
 * XREFs of ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18018AB4C
 * Callers:
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012E790 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18018AB20 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800A9F98 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 */

char __fastcall SystemSettings::Personalization::IsRotatingLockScreenVisible(
        SystemSettings::Personalization *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  CreativeFramework::Policy *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v6,
         a2,
         a3,
         a4) )
  {
    return v6;
  }
  else
  {
    return CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4);
  }
}
