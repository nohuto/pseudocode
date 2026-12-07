/*
 * XREFs of ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callers:
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?IsHover@CPointerInfoNode@@QEBAHXZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?SecondaryHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@_KHAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerWindowHitTest
 *     ApiSetValidatePointerOffset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DeterminePointerTargetWindow(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        struct CPointerInfoNode *a3,
        struct tagQ *a4,
        int a5,
        int *a6,
        struct tagPOINT *a7,
        struct CInputDest *a8)
{
  __int64 v8; // r12
  struct tagQ *v11; // r14
  __int64 v13; // rdx
  int v14; // ebx
  CTouchProcessor *v15; // rcx
  int v16; // eax
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // r12
  struct CInputDest *v22; // rdx
  struct tagTHREADINFO *v23; // rbx
  int v24; // r14d
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  CPointerInfoNode *v32; // rcx
  __int64 v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+48h] [rbp-B8h]
  char *v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+74h] [rbp-8Ch] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  unsigned __int16 v40; // [rsp+7Ch] [rbp-84h]
  struct tagPOINT v41; // [rsp+80h] [rbp-80h] BYREF
  struct CInputDest *v42; // [rsp+88h] [rbp-78h] BYREF
  struct tagTHREADINFO *v43; // [rsp+90h] [rbp-70h]
  struct tagQ *v44; // [rsp+98h] [rbp-68h]
  int *v45; // [rsp+A0h] [rbp-60h]
  _OWORD v46[7]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[40]; // [rsp+120h] [rbp+20h] BYREF
  CInpLockGuard *v48; // [rsp+148h] [rbp+48h]
  _BYTE v49[64]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v50[7]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v51[16]; // [rsp+200h] [rbp+100h] BYREF

  v8 = *((unsigned __int16 *)a3 + 86);
  v41 = 0LL;
  v11 = a4;
  v38 = 0;
  v44 = a4;
  v43 = a2;
  v45 = a6;
  v40 = v8;
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12104);
  }
  if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(a3, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12105);
  }
  CInputDest::SetEmpty(a8);
  v13 = *((_QWORD *)a3 + 2);
  v42 = 0LL;
  v14 = CTouchProcessor::RecheckPointerCapture(this, v13, a5, &v42, &v38);
  if ( v14 )
  {
    CInputDest::operator=((__int64)a8, (__int64)v42);
  }
  else if ( !(unsigned int)CPointerInfoNode::IsHover(a3) && (*((_DWORD *)a3 + 45) & 0x10000) == 0 )
  {
    return;
  }
  CTouchProcessor::GetPointerOffset((struct _KTHREAD **)this, *((_WORD *)a3 + 86), &v41);
  if ( !v14 )
  {
    v16 = CTouchProcessor::PointerFlagsToMessage(v15, *((_DWORD *)a3 + 45));
    v17 = *((unsigned __int16 *)a3 + 90);
    v18 = *((unsigned __int16 *)a3 + 100);
    v19 = *((_QWORD *)a3 + 25);
    v39 = v16;
    v20 = v8 | ((unsigned __int64)(v17 & 0xFFFFE1F7) << 16);
    v21 = v18 | ((unsigned __int64)*((unsigned __int16 *)a3 + 102) << 16);
    if ( *(_DWORD *)a8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12163);
    }
    v22 = (struct CPointerInfoNode *)((char *)a3 + 352);
    if ( (*((_DWORD *)a3 + 1) & 0x80u) != 0 )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v49, v22);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v47,
        (CTouchProcessor *)((char *)this + 32),
        *((void **)a3 + 2));
      v37 = *((_QWORD *)a3 + 2);
      v36 = (char *)a3 + 160;
      v35 = 9;
    }
    else
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v49, v22);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v47,
        (CTouchProcessor *)((char *)this + 32),
        *((void **)a3 + 2));
      v37 = *((_QWORD *)a3 + 2);
      v36 = (char *)a3 + 160;
      v35 = 1;
    }
    v34 = v19;
    v23 = v43;
    v33 = v20;
    v24 = v39;
    v25 = ApiSetEditionPointerWindowHitTest(
            v50,
            (__int64)v43,
            (__int64)a3 + 352,
            -__CFSHR__(*((_DWORD *)a3 + 1), 8),
            v39,
            v33,
            v21,
            v34,
            (__int64)&v38,
            v35,
            (__int64)v36,
            v37,
            (__int64)&v41);
    v26 = v25[1];
    v46[0] = *v25;
    v27 = v25[2];
    v46[1] = v26;
    v28 = v25[3];
    v46[2] = v27;
    v29 = v25[4];
    v46[3] = v28;
    v30 = v25[5];
    v46[4] = v29;
    v31 = v25[6];
    v46[5] = v30;
    v46[6] = v31;
    CInputDest::CInputDest((CInputDest *)v51, (const struct tagINPUTDEST *)v46);
    CInputDest::operator=((__int64)a8, v51);
    CInputDest::SetEmpty((CInputDest *)v51);
    CInpLockGuard::LockExclusive((PERESOURCE *)v48);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v47);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v49);
    InputTraceLogging::Pointer::SecondaryHitTest(
      (struct CPointerInfoNode *)((char *)a3 + 168),
      *((_QWORD *)a3 + 2),
      v24,
      a8,
      &v41);
    if ( *(_DWORD *)a8 )
    {
      if ( !gbIgnoreStressedOutStuff && v38 == -1 )
      {
        v39 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12205);
      }
      if ( CInputDest::TestWindowFlag(a8, 1152) || CInputDest::TestWindowFlag(a8, 896) )
      {
        CInputDest::SetEmpty(a8);
      }
      if ( *(_DWORD *)a8 )
      {
        CTouchProcessor::SetPointerOffset((struct _KTHREAD **)this, v40, &v41);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(a3)
      || (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(v32, v23) )
    {
      CInputDest::SetEmpty(a8);
      return;
    }
    if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, *((_QWORD *)a3 + 2), a5, &v42, &v38) )
    {
      CInputDest::operator=((__int64)a8, (__int64)v42);
    }
    v11 = v44;
  }
  if ( !(unsigned int)ApiSetValidatePointerOffset(*((_QWORD *)a3 + 25), (__int64)a3 + 160, *(_QWORD *)&v41, (__int64)a7) )
  {
    *a7 = 0LL;
  }
  if ( *(_DWORD *)a8 )
  {
    if ( v11 && !CInputDest::UsesQueue(a8, v11) )
    {
      CInputDest::SetEmpty(a8);
    }
    if ( *(_DWORD *)a8 )
    {
      *v45 = v38;
    }
  }
}
