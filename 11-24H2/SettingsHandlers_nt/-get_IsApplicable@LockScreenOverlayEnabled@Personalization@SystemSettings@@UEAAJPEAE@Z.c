/*
 * XREFs of ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180183320
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801E2AE4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2DBC (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        enum LockScreenBackgroundType *a2)
{
  SystemSettings::Personalization *v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  *(_BYTE *)a2 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v5, a2);
  if ( v5 )
    *(_BYTE *)a2 = SystemSettings::Personalization::IsRotatingLockScreenVisible(v3);
  return 0LL;
}
