/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadClickForceList@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanSensitivity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneSize@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSingleFingerPanning@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomSensitivity@Input@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
        __int64 a1,
        __int64 a2)
{
  char v2; // di
  HANDLE EventW; // rsi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[48]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+88h] [rbp+20h] BYREF

  v6 = a2;
  v2 = 0;
  EnterCriticalSection(&stru_1803FC260);
  v8 = &stru_1803FC260;
  _InterlockedIncrement(&dword_1803FC288);
  if ( byte_1803FC2C0 && qword_1803FC2B8 )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803FC2B8, &dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !byte_1803FC25A && !(_BYTE)word_1803FC258 )
  {
    if ( (LOBYTE(word_1803FC258) = 1, !dword_1803FC1F8)
      || (EventW = qword_1803FC200) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_1803FC200),
          (qword_1803FC200 = EventW) == 0LL)
      || (dword_1803FC2D0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Input::g_InputTouchPadSingleton,
             4u,
             0LL)) )
    {
      v2 = 1;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  EnterCriticalSection(&stru_1803FC290);
  v4 = &stru_1803FC290;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
    (__int64)&dword_1803FC218,
    (__int64)v5,
    &v6);
  _InterlockedDecrement(&dword_1803FC288);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  if ( v2 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Input::g_InputTouchPadSingleton);
  }
}
