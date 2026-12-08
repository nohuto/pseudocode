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
        int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v4; // rdi
  int v9; // r14d
  int v10; // edx
  int v11; // edx
  int v12; // r8d
  CTouchProcessor *v13; // rcx
  __int64 v15; // rdx
  struct tagPOINT v16; // rax
  unsigned __int16 v17; // dx
  struct tagPOINT v18; // [rsp+30h] [rbp-59h] BYREF
  struct CInputDest *v19; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v20[40]; // [rsp+40h] [rbp-49h] BYREF
  CInpLockGuard *v21; // [rsp+68h] [rbp-21h]
  _BYTE v22[112]; // [rsp+70h] [rbp-19h] BYREF
  struct tagPOINT v24; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = gptiCurrent;
  if ( !(unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a4, gptiCurrent) )
  {
    v24.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12380);
  }
  if ( (*((_DWORD *)v4 + 320) & 0x2000) != 0 || (v9 = 0, (*((_DWORD *)v4 + 321) & 0x40) != 0) )
  {
    v9 = 1;
  }
  v24.x = CPointerInfoNode::IsMessageDelegated(a2, a3);
  CTouchProcessor::HandleMTNodeTargetWindow(a1, (struct CPointerInfoNode *)a4);
  v10 = *(_DWORD *)(a4 + 4);
  if ( (v10 & 0x200) == 0
    || (v10 & 0x800) != 0
    || *(_DWORD *)(a4 + 168) != 2
    || CInputDest::GetThreadInfo((CInputDest *)(a4 + 352)) != v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 180) & 0x10000) == 0 )
  {
    v17 = *(_WORD *)(a4 + 172);
    v24 = 0LL;
    CTouchProcessor::GetPointerOffset(a1, v17, &v24);
    v16 = v24;
    goto LABEL_19;
  }
  *(_DWORD *)(a4 + 4) = v12 | v11;
  if ( !CInputDest::IsIndependentInputWindow((CInputDest *)(a4 + 352)) )
  {
    v18 = 0LL;
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v22, (struct CInputDest *)(a4 + 352));
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v20,
      (struct CInpLockGuard *)(a1 + 4),
      0LL);
    ApiSetPerformTargetingWithinPwnd(a4 + 352, a4 + 160, (__int64)&v18);
    CInpLockGuard::LockExclusive((PERESOURCE *)v21);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v20);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v22);
    if ( !CTouchProcessor::GetQueueForCurrentNode(a1, v4, v9, a3, v24.x, a2) )
    {
      return 1LL;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(v13, v4, v9, (const struct CPointerInfoNode *)a4, 1) )
    {
      return 2LL;
    }
    v15 = *(_QWORD *)(a4 + 16);
    v19 = 0LL;
    CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)a1, v15, v9, &v19, (int *)&v24);
    if ( (unsigned int)ApiSetValidatePointerOffset(*(_QWORD *)(a4 + 200), a4 + 160, *(_QWORD *)&v18, (__int64)&v18) )
    {
      CTouchProcessor::SetPointerOffset(a1, *(_WORD *)(a4 + 172), &v18);
      v16 = v18;
LABEL_19:
      *(struct tagPOINT *)(a4 + 148) = v16;
    }
  }
  return 0LL;
}
