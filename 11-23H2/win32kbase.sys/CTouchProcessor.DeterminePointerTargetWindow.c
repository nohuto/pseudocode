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
  struct tagTHREADINFO *v22; // rbx
  int v23; // r14d
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  CPointerInfoNode *v31; // rcx
  struct tagPOINT *v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+74h] [rbp-8Ch] BYREF
  int v36; // [rsp+78h] [rbp-88h]
  unsigned __int16 v37; // [rsp+7Ch] [rbp-84h]
  struct tagPOINT v38; // [rsp+80h] [rbp-80h] BYREF
  struct CInputDest *v39; // [rsp+88h] [rbp-78h] BYREF
  struct tagTHREADINFO *v40; // [rsp+90h] [rbp-70h]
  struct tagQ *v41; // [rsp+98h] [rbp-68h]
  int *v42; // [rsp+A0h] [rbp-60h]
  _OWORD v43[7]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v44[40]; // [rsp+120h] [rbp+20h] BYREF
  CInpLockGuard *v45; // [rsp+148h] [rbp+48h]
  _BYTE v46[64]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v47[7]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v48[16]; // [rsp+200h] [rbp+100h] BYREF

  v8 = *((unsigned __int16 *)a3 + 86);
  v38 = 0LL;
  v11 = a4;
  v35 = 0;
  v41 = a4;
  v40 = a2;
  v42 = a6;
  v37 = v8;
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
  v39 = 0LL;
  v14 = CTouchProcessor::RecheckPointerCapture(this, v13, a5, &v39, &v35);
  if ( v14 )
  {
    CInputDest::operator=((__int64)a8, (__int64)v39);
  }
  else if ( !(unsigned int)CPointerInfoNode::IsHover(a3) && (*((_DWORD *)a3 + 45) & 0x10000) == 0 )
  {
    return;
  }
  CTouchProcessor::GetPointerOffset((struct _KTHREAD **)this, *((_WORD *)a3 + 86), &v38);
  if ( !v14 )
  {
    v16 = CTouchProcessor::PointerFlagsToMessage(v15, *((_DWORD *)a3 + 45));
    v17 = *((unsigned __int16 *)a3 + 90);
    v18 = *((unsigned __int16 *)a3 + 100);
    v19 = *((_QWORD *)a3 + 25);
    v36 = v16;
    v20 = v8 | ((unsigned __int64)(v17 & 0xFFFFE1F7) << 16);
    v21 = v18 | ((unsigned __int64)*((unsigned __int16 *)a3 + 102) << 16);
    if ( *(_DWORD *)a8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12163);
    }
    CThreadLockInputDest::CThreadLockInputDest(
      (CThreadLockInputDest *)v46,
      (struct CPointerInfoNode *)((char *)a3 + 352));
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v44,
      (CTouchProcessor *)((char *)this + 32),
      *((void **)a3 + 2));
    v34 = v19;
    v22 = v40;
    v33 = v20;
    v23 = v36;
    LODWORD(v32) = v36;
    v24 = ApiSetEditionPointerWindowHitTest(
            v47,
            (__int64)v40,
            (__int64)a3 + 352,
            (unsigned int)-__CFSHR__(*((_DWORD *)a3 + 1), 8),
            (__int64)v32,
            v33,
            v21,
            v34,
            (__int64)&v35);
    v25 = v24[1];
    v43[0] = *v24;
    v26 = v24[2];
    v43[1] = v25;
    v27 = v24[3];
    v43[2] = v26;
    v28 = v24[4];
    v43[3] = v27;
    v29 = v24[5];
    v43[4] = v28;
    v30 = v24[6];
    v43[5] = v29;
    v43[6] = v30;
    CInputDest::CInputDest((CInputDest *)v48, (const struct tagINPUTDEST *)v43);
    CInputDest::operator=((__int64)a8, v48);
    CInputDest::SetEmpty((CInputDest *)v48);
    CInpLockGuard::LockExclusive((PERESOURCE *)v45);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v44);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v46);
    InputTraceLogging::Pointer::SecondaryHitTest(
      (struct CPointerInfoNode *)((char *)a3 + 168),
      *((_QWORD *)a3 + 2),
      v23,
      a8,
      &v38);
    if ( *(_DWORD *)a8 )
    {
      if ( !gbIgnoreStressedOutStuff && v35 == -1 )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12205);
      }
      if ( CInputDest::TestWindowFlag(a8, 1152) || CInputDest::TestWindowFlag(a8, 896) )
      {
        CInputDest::SetEmpty(a8);
      }
      if ( *(_DWORD *)a8 )
      {
        CTouchProcessor::SetPointerOffset((struct _KTHREAD **)this, v37, &v38);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(a3)
      || (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(v31, v22) )
    {
      CInputDest::SetEmpty(a8);
      return;
    }
    if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, *((_QWORD *)a3 + 2), a5, &v39, &v35) )
    {
      CInputDest::operator=((__int64)a8, (__int64)v39);
    }
    v11 = v41;
  }
  if ( !(unsigned int)ApiSetValidatePointerOffset(*((_QWORD *)a3 + 25), (__int64)a3 + 160, *(_QWORD *)&v38, (__int64)a7) )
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
      *v42 = v35;
    }
  }
}
