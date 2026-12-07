/*
 * XREFs of ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 * Callers:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?DetermineMessageCreationFlags@InteractiveControlDevice@@QEAAIPEAVInteractiveControlInput@@0@Z
 *     ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 *     ?HapticsDeviceNotify@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAX@Z
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetHapticsMode@InteractiveControlDevice@@QEAAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetMessagePromotionType@InteractiveControlDevice@@IEAAXW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 *     ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 *     ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 *     ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 *     _lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_
 *     EditionDevicePnpNotification
 *     EditionRimDeviceReadNotification
 *     NtUserAcquireInteractiveControlBackgroundAccess
 *     NtUserGetInteractiveControlDeviceInfo
 *     NtUserGetInteractiveControlInfo
 *     NtUserGetInteractiveCtrlSupportedWaveforms
 *     NtUserInteractiveControlQueryUsage
 *     NtUserSendInteractiveControlHapticsReport
 *     NtUserSetInteractiveControlFocus
 *     NtUserSetInteractiveCtrlRotationAngle
 *     RawInputThread
 *     Win32kRIMDevChangeCallback
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0InteractiveControlManager@@AEAA@XZ
 */

struct InteractiveControlManager *__fastcall InteractiveControlManager::Instance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  InteractiveControlManager *v5; // rax

  v3 = SGDGetUserSessionState(a1, a2, a3);
  if ( !*(_QWORD *)(v3 + 17112) )
  {
    v5 = (InteractiveControlManager *)Win32AllocPoolZInit(320LL, 1819440195LL);
    if ( v5 )
    {
      *(_QWORD *)(v3 + 17112) = InteractiveControlManager::InteractiveControlManager(v5);
    }
  }
  return *(struct InteractiveControlManager **)(v3 + 17112);
}
