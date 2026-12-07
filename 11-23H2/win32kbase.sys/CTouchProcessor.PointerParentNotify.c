/*
 * XREFs of ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionPointerParentNotify
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::PointerParentNotify(struct _KTHREAD **this, struct CInputDest *a2, void **a3)
{
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  _OWORD v13[7]; // [rsp+28h] [rbp-99h] BYREF
  _BYTE v14[40]; // [rsp+98h] [rbp-29h] BYREF
  CInpLockGuard *v15; // [rsp+C0h] [rbp-1h]
  _BYTE v16[64]; // [rsp+C8h] [rbp+7h] BYREF

  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12466);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12470);
  }
  if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a3, gptiCurrent) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12471);
  }
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v16, a2);
  CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
    (CInpUnlockGuardExclusive *)v14,
    (struct CInpLockGuard *)(this + 4),
    a3[2]);
  v6 = (__int64)a3[2];
  v7 = *((_OWORD *)a2 + 1);
  v13[0] = *(_OWORD *)a2;
  v8 = *((_OWORD *)a2 + 2);
  v13[1] = v7;
  v9 = *((_OWORD *)a2 + 3);
  v13[2] = v8;
  v10 = *((_OWORD *)a2 + 4);
  v13[3] = v9;
  v11 = *((_OWORD *)a2 + 5);
  v13[4] = v10;
  v12 = *((_OWORD *)a2 + 6);
  v13[5] = v11;
  v13[6] = v12;
  ApiSetEditionPointerParentNotify(v13, (__int64)a3, v6);
  CInpLockGuard::LockExclusive((PERESOURCE *)v15);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v14);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v16);
}
