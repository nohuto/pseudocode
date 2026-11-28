/*
 * XREFs of ?StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ @ 0x180140C90
 * Callers:
 *     ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DFEC (--1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801404F0 (-HandleNotification@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAXW4TouchKey.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::StopTimer(
        SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 30), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 30));
    *((_QWORD *)this + 30) = 0LL;
  }
}
