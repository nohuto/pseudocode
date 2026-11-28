/*
 * XREFs of ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7CCC
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180008710 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18019F944 (--0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801A1AF4 (--0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1B8C (--0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ @ 0x1801A1C20 (--0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ @ 0x1801A1CC4 (--0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ @ 0x1801A1D58 (--0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1DF0 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1E84 (--0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A1F1C (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x1801A1FB0 (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x1801A2088 (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x1801A212C (--0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ @ 0x1801A21FC (--0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A2290 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A2324 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801A23B8 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ @ 0x1801A244C (--0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ.c)
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4650 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x1801A5A78 (--0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ @ 0x1801A67FC (--0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ.c)
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801A767C (-AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7C60 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7D20 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)&stru_180389C78.Data4[4] = 0;
  if ( SystemParametersInfoW(0xAEu, 0x18u, &stru_180389C78.Data4[4], 0) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2A,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
             v1);
}
