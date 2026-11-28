/*
 * XREFs of ?Invoke@TextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C6BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button *this,
        HWND a2)
{
  RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
