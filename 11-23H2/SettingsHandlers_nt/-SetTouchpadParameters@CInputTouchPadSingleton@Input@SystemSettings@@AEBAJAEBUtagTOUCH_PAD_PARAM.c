/*
 * XREFs of ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z @ 0x1801A7EE8
 * Callers:
 *     ?SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A46E0 (-SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4800 (-SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4870 (-SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A48E0 (-SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A4980 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A4B30 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 *     ?SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4C60 (-SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4CD0 (-SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4D40 (-SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4DB0 (-SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801A52C0 (-s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTA.c)
 *     ?s_TimerCallback@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801A5320 (-s_TimerCallback@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7D20 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        const struct tagTOUCH_PAD_PARAMETERS_V0 *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0xAFu, 0x18u, a2, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xDC,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
             v2);
}
