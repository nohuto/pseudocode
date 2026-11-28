/*
 * XREFs of ?s_TimerCallback@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180141080
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z @ 0x18015C46C (-SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_TIMER a3,
        unsigned int a4)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SystemSettings::Personalization::SetRegistryKeyDWORDValue(
         a1,
         L"UserKeyboardScalingFactor",
         (const unsigned __int16 *)a2[62],
         a4);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      161LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v4,
      v5);
  RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
}
