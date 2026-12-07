/*
 * XREFs of ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadPanSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?SetHapticSignalsEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z
 *     ?SetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 *     ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z
 *     ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 *     ?SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 *     ?SetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@Z
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int refreshed; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Input::CInputTouchPadSingleton *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  refreshed = SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  v3 = refreshed;
  if ( refreshed >= 0 )
  {
    LODWORD(v7) = 5;
    v5[0] = L"PTPResetActionHandler";
    v5[1] = &v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_a97384ffc3849f7ccc0cd16600dd2656_>(
      v2,
      (__int64)v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      873LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)refreshed);
    return v3;
  }
}
