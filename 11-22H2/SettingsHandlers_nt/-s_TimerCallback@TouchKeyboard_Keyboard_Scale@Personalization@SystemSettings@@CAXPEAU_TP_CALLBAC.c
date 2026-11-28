/*
 * XREFs of ?s_TimerCallback@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18016F310
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  signed int v3; // eax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor", a2[62]);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v3,
      v4);
  RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
}
