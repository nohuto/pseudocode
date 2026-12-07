/*
 * XREFs of ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 * Callees:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 */

void __fastcall CTouchProcessor::ForwardInertiaFrameToManipulationThread(CTouchProcessor **a1)
{
  CTouchProcessor *v1; // rbx
  CInpLockGuard *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v1 = *a1;
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v3, (CTouchProcessor *)((char *)*a1 + 32));
  CTouchProcessor::ForwardInputToManipulationThread(v1, (__int64)a1, 2);
  if ( !v4 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v3);
  }
}
