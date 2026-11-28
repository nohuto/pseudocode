/*
 * XREFs of ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18014BCC0
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011BEA0 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121570 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18014B99C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800AE5D0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 */

char __fastcall SystemSettings::Personalization::IsRotatingLockScreenVisible(
        SystemSettings::Personalization *this,
        bool *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  char v4; // bl
  CreativeFramework::Policy *v6; // rcx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
         a2,
         a3,
         a4) )
  {
    return pdwValue;
  }
  pdwValue = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  if ( pdwValue || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v6) )
    return 1;
  return v4;
}
