/*
 * XREFs of ?Disarm@AtomicExecutionCheck@@QEAAXXZ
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
 *     <none>
 */

void __fastcall AtomicExecutionCheck::Disarm(AtomicExecutionCheck *this)
{
  __int64 CurrentThreadWin32Thread; // rax

  if ( *(_BYTE *)this )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    --*(_DWORD *)(CurrentThreadWin32Thread + 48);
    *(_BYTE *)this = 0;
  }
}
