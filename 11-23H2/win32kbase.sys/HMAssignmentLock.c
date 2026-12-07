/*
 * XREFs of HMAssignmentLock
 * Callers:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?LockFocusWnd@tagQ@@QEAAPEAUtagWND@@PEAU2@W4_LockOptions@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     rimDispatchCompleteFrames
 *     xxxChangeForegroundKeyboardTable
 *     xxxCreateThreadInfo
 *     xxxInternalActivateKeyboardLayout
 *     xxxKeyEventEx
 * Callees:
 *     HMUnlockObjectInternal
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

_DWORD *__fastcall HMAssignmentLock(__int64 **a1, int a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx

  v2 = a1[1];
  v3 = **a1;
  **a1 = (__int64)v2;
  if ( !v3 || (__int64 *)v3 != v2 )
  {
    if ( v2 )
    {
      if ( (*((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)v2 + 25) & 1) != 0 )
      {
        if ( a2 != 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2799);
        }
        UserSetLastError(87);
      }
      _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
    }
    if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 8), 0xFFFFFFFF) == 1 )
    {
      return HMUnlockObjectInternal((_DWORD *)v3);
    }
  }
  return (_DWORD *)v3;
}
