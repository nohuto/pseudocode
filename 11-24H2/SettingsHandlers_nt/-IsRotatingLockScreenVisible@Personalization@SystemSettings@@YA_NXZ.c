/*
 * XREFs of ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2DBC
 * Callers:
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180183320 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2D90 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18010808C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 */

char __fastcall SystemSettings::Personalization::IsRotatingLockScreenVisible(
        SystemSettings::Personalization *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  CreativeFramework::Policy *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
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
