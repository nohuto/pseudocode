/*
 * XREFs of ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetPerformTargetingWithinPwnd
 *     ApiSetValidatePointerOffset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::HandlePointerNodeWithTarget(
        struct _KTHREAD **a1,
        CPointerInfoNode *a2,
        unsigned int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v4; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r14d
  int v12; // edx
  int v13; // edx
  int v14; // r8d
  CTouchProcessor *v15; // rcx
  __int64 v17; // rdx
  struct tagPOINT v18; // rax
  unsigned __int16 v19; // dx
  struct tagPOINT v20; // [rsp+30h] [rbp-59h] BYREF
  struct CInputDest *v21; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v22[40]; // [rsp+40h] [rbp-49h] BYREF
  CInpLockGuard *v23; // [rsp+68h] [rbp-21h]
  _BYTE v24[112]; // [rsp+70h] [rbp-19h] BYREF
  struct tagPOINT v26; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = gptiCurrent;
  if ( !(unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a4, gptiCurrent) )
  {
    v26.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12380);
  }
  if ( (*((_DWORD *)v4 + 320) & 0x2000) != 0 || (v11 = 0, (*((_DWORD *)v4 + 321) & 0x40) != 0) )
  {
    v11 = 1;
  }
  v26.x = CPointerInfoNode::IsMessageDelegated(a2, a3, v9, v10);
  CTouchProcessor::HandleMTNodeTargetWindow(a1, (struct CPointerInfoNode *)a4);
  v12 = *(_DWORD *)(a4 + 4);
  if ( (v12 & 0x200) == 0
    || (v12 & 0x800) != 0
    || *(_DWORD *)(a4 + 168) != 2
    || CInputDest::GetThreadInfo((CInputDest *)(a4 + 352)) != v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 180) & 0x10000) == 0 )
  {
    v19 = *(_WORD *)(a4 + 172);
    v26 = 0LL;
    CTouchProcessor::GetPointerOffset(a1, v19, &v26);
    v18 = v26;
    goto LABEL_19;
  }
  *(_DWORD *)(a4 + 4) = v14 | v13;
  if ( !CInputDest::IsIndependentInputWindow((CInputDest *)(a4 + 352)) )
  {
    v20 = 0LL;
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v24, (struct CInputDest *)(a4 + 352));
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v22,
      (struct CInpLockGuard *)(a1 + 4),
      0LL);
    ApiSetPerformTargetingWithinPwnd(a4 + 352, a4 + 160, (__int64)&v20);
    CInpLockGuard::LockExclusive((PERESOURCE *)v23);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v22);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v24);
    if ( !CTouchProcessor::GetQueueForCurrentNode(a1, v4, v11, a3, v26.x, a2) )
    {
      return 1LL;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(v15, v4, v11, (const struct CPointerInfoNode *)a4, 1) )
    {
      return 2LL;
    }
    v17 = *(_QWORD *)(a4 + 16);
    v21 = 0LL;
    CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)a1, v17, v11, &v21, (int *)&v26);
    if ( (unsigned int)ApiSetValidatePointerOffset(*(_QWORD *)(a4 + 200), a4 + 160, *(_QWORD *)&v20, (__int64)&v20) )
    {
      CTouchProcessor::SetPointerOffset(a1, *(_WORD *)(a4 + 172), &v20);
      v18 = v20;
LABEL_19:
      *(struct tagPOINT *)(a4 + 148) = v18;
    }
  }
  return 0LL;
}
