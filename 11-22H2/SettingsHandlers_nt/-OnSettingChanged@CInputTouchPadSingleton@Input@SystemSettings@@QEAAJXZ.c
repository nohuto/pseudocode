/*
 * XREFs of ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7C60
 * Callers:
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801A4650 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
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
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801A7BD8 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@Z @ 0x1801A7434 (--$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7CCC (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int refreshed; // eax
  RTL_SRWLOCK *v2; // rcx
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Input::CInputTouchPadSingleton *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  refreshed = SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  v3 = refreshed;
  if ( refreshed >= 0 )
  {
    LODWORD(v7) = 4;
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
      (void *)0x225,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)refreshed);
    return v3;
  }
}
