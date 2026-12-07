/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@XZ
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?ResetSystemColors@@YAXXZ
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     DestroyProcessInfo
 *     DestroyThreadsObjects
 *     HandleInputDestDestruction
 *     InitUserScreen
 *     NtUserEnableTouchPad
 *     NtUserGetPrecisionTouchPadConfiguration
 *     NtUserRegisterTouchPadCapable
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetPrecisionTouchPadConfiguration
 *     PostEvent
 *     PostThreadEvent
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 *     xxxInitProcessInfo
 *     xxxResetDisplayDevice
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 */

AtomicExecutionCheck *__fastcall AtomicExecutionCheck::AtomicExecutionCheck(AtomicExecutionCheck *this)
{
  __int64 CurrentThreadWin32Thread; // rax
  AtomicExecutionCheck *result; // rax

  *(_BYTE *)this = 0;
  AtomicExecutionCheck::EnforceConsistency(this);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  result = this;
  *(_BYTE *)this = 1;
  return result;
}
