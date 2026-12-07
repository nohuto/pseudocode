/*
 * XREFs of ?get_IsApplicable@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::get_IsApplicable(
        SystemSettings::Personalization::CLockScreenBackground *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v6,
    (enum LockScreenBackgroundType *)a2,
    a3,
    a4);
  *a2 = v6 == 1;
  return 0LL;
}
