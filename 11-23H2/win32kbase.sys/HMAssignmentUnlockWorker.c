/*
 * XREFs of HMAssignmentUnlockWorker
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 *     ?PreProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 *     ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     DestroyKL
 *     DestroyThreadsObjects
 * Callees:
 *     HMUnlockObject
 */

__int64 __fastcall HMAssignmentUnlockWorker(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return HMUnlockObject(result);
  }
  return result;
}
