/*
 * XREFs of ?StopTimer@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAXXZ @ 0x18013CB38
 * Callers:
 *     ??$Make@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@@12@XZ @ 0x180137404 (--$Make@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@$$V@Deta.c)
 *     ?HandleNotification@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x18013AAC0 (-HandleNotification@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSetting.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::StopTimer(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 32), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 32));
    *((_QWORD *)this + 32) = 0LL;
  }
}
