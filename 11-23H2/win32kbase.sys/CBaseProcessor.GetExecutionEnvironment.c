/*
 * XREFs of ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     ApiSetEditionGetExecutionEvironment
 */

__int64 __fastcall CBaseProcessor::GetExecutionEnvironment(__int64 a1)
{
  __int64 v1; // rbx

  v1 = SGDGetUserSessionState(a1);
  if ( !*(_DWORD *)(v1 + 3456) )
  {
    *(_DWORD *)(v1 + 3456) = ApiSetEditionGetExecutionEvironment();
  }
  return *(unsigned int *)(v1 + 3456);
}
