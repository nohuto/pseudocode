/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x1804063D0
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x1801411A0 (-PlaySoundW@CUserNotification@@W7EAAJPEBG@Z.c)
 * Callees:
 *     SHPlaySound @ 0x1805A262C (SHPlaySound.c)
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
