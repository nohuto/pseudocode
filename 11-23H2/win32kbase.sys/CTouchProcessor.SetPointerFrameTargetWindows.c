/*
 * XREFs of ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?HasDelegationThread@CInputDest@@QEBA_NXZ
 *     ?IsAnyMessageNonDelegated@CPointerInfoNode@@QEBAHXZ
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerExplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionPointerActivate
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerFrameTargetWindows(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        void *a3,
        unsigned int a4,
        int *a5)
{
  int v8; // ebx
  char v9; // dl
  char v10; // r8
  CTouchProcessor *v11; // rcx
  char v12; // dl
  char v13; // r8
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v15; // r12
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  USHORT v18; // ax
  volatile signed __int32 *v19; // rax
  __int64 v20; // r14
  char v21; // dl
  char v22; // r8
  NSInstrumentation::CLeakTrackingAllocator *v23; // rsi
  int v24; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  ULONG v27; // r10d
  POOL_FLAGS v28; // r11
  unsigned int v29; // edi
  CPointerInfoNode *v31; // r13
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r8d
  CTouchProcessor *v35; // rsi
  BOOL v36; // r12d
  struct tagQ *QueueForCurrentNode; // rax
  CInputDest *v38; // r9
  __int64 v39; // rax
  unsigned __int64 v40; // rsi
  CPointerInfoNode *v41; // rcx
  struct tagTHREADINFO *v42; // r8
  int IsTargetSetForRetrieval; // eax
  int v44; // eax
  volatile signed __int32 *v45; // rax
  int IsAnyMessageNonDelegated; // eax
  CInputDest *Queue; // rax
  __int64 v48; // rax
  CTouchProcessor *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  PVOID CurrentProcess; // rax
  CInputDest *v55; // rax
  char HasDelegationThread; // al
  int ShouldForegroundActivate; // eax
  HWND WindowHandle; // rax
  struct tagQ *v59; // rax
  CTouchProcessor *v60; // rcx
  int v61; // eax
  struct tagQ *v62; // rax
  CTouchProcessor *v63; // rcx
  int v64; // eax
  __int64 v65; // rdx
  CTouchProcessor *v66; // rcx
  struct CPointerInfoNode *v67; // rax
  __int64 v68; // r8
  __int128 v69; // xmm1
  unsigned __int16 v70; // dx
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  struct tagQ *v76; // rax
  CTouchProcessor *v77; // rcx
  int v78; // eax
  __int64 v79; // rdx
  int IsTouchpad; // eax
  __int64 v81; // r13
  __int64 v82; // rcx
  char v83; // dl
  __int64 v84; // rdx
  char v85; // dl
  int v86; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v87; // [rsp+58h] [rbp-A8h]
  unsigned int v88; // [rsp+5Ch] [rbp-A4h]
  CInputDest *v89; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v90[8]; // [rsp+68h] [rbp-98h] BYREF
  CTouchProcessor *v91; // [rsp+70h] [rbp-90h]
  int v92; // [rsp+78h] [rbp-88h]
  unsigned int v93; // [rsp+80h] [rbp-80h]
  struct tagQ *v94; // [rsp+88h] [rbp-78h] BYREF
  int IsMessageDelegated; // [rsp+90h] [rbp-70h]
  ULONG Tag[4]; // [rsp+98h] [rbp-68h] BYREF
  int v97[6]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagPOINT v98; // [rsp+C0h] [rbp-40h] BYREF
  int *v99; // [rsp+C8h] [rbp-38h]
  __int64 v100; // [rsp+D0h] [rbp-30h] BYREF
  CPointerInfoNode *v101[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v102; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v103; // [rsp+100h] [rbp+0h]
  __int128 v104; // [rsp+108h] [rbp+8h] BYREF
  __int64 v105; // [rsp+118h] [rbp+18h]
  _BYTE v106[40]; // [rsp+120h] [rbp+20h] BYREF
  CInpLockGuard *v107; // [rsp+148h] [rbp+48h]
  _OWORD v108[7]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v109[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i BackTrace[10]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v111[112]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v112[128]; // [rsp+310h] [rbp+210h] BYREF

  v99 = a5;
  v87 = a4;
  v91 = a2;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x5Au,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v109, this + 4, a3);
  v86 = 0;
  v103 = 0LL;
  v105 = 0LL;
  v98 = 0LL;
  v97[0] = 0;
  *a5 = 0;
  v102 = 0LL;
  v104 = 0LL;
  if ( a4 == 595 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_83;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, (__int64)a3);
  v15 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v8) = 0;
    }
    if ( !v17 && !(_BYTE)v8 )
    {
      goto LABEL_82;
    }
    v18 = 92;
LABEL_81:
    WPP_RECORDER_AND_TRACE_SF_(
      v16->Logger,
      v17,
      v8,
      v16->AutoLogContext,
      5u,
      4u,
      v18,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_82:
    v8 = 0;
LABEL_83:
    v29 = v8;
    goto LABEL_84;
  }
  v19 = CTouchProcessor::ReferenceFrame((struct _KTHREAD **)this, *((_DWORD *)NonConstMsgData + 7));
  v20 = (__int64)v19;
  if ( !v19 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v8) = 0;
    }
    if ( !v17 && !(_BYTE)v8 )
    {
      goto LABEL_82;
    }
    v18 = 93;
    goto LABEL_81;
  }
  if ( (v19[57] & 0x10) != 0 )
  {
    CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, (__int64)v19);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_83;
  }
  v23 = gpLeakTrackingAllocator;
  v89 = (CInputDest *)120;
  Tag[0] = 1885958997;
  v100 = 260LL;
  v24 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v24 != 1 )
    {
      if ( v24 != 2 )
      {
        goto LABEL_71;
      }
      v94 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1885958997,
              (unsigned __int64 *)&v94) )
      {
        v101[0] = (CPointerInfoNode *)&v100;
        v101[1] = (CPointerInfoNode *)Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v23,
                                                                                                    (__int64)v101,
                                                                                                    (SIZE_T *)&v89);
        goto LABEL_87;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v28,
                                                                                                  0x88uLL,
                                                                                                  v27);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_71;
      }
      _InterlockedAdd64((volatile signed __int64 *)v23 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v23,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               (__int64)v94,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_87;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v23,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  (__int64)v94,
                  BackTrace) )
      {
        goto LABEL_88;
      }
      _InterlockedAdd64((volatile signed __int64 *)v23 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_71;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70697355u) )
    {
      goto LABEL_71;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v100 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag[0]);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v23 + 14, 1uLL),
          *Pool2 = 1885958997LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v23 + 1),
        0x70697355uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x78uLL,
                                                                                                'pisU');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v23 + 14, 1uLL);
    }
  }
LABEL_87:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_71:
    CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, v20);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v8) = 0;
    }
    if ( !v17 && !(_BYTE)v8 )
    {
      goto LABEL_82;
    }
    v18 = 95;
    goto LABEL_81;
  }
LABEL_88:
  memset((void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, 0, 0x78uLL);
  *(_BYTE *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112) = 0;
  if ( qword_1C028D450 )
  {
    qword_1C028D450(
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
      &v104,
      lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_);
  }
  if ( *((_DWORD *)v15 + 8) >= *(_DWORD *)(v20 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3920);
  }
  v101[0] = (CPointerInfoNode *)(*(_QWORD *)(v20 + 240) + 480LL * *((unsigned int *)v15 + 8));
  v31 = v101[0];
  if ( !(unsigned int)CPointerInfoNode::IsValid(v101[0]) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3923);
  }
  if ( *((_WORD *)v31 + 86) != *((_WORD *)v15 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3924);
  }
  switch ( v87 )
  {
    case 0x249u:
      if ( (*(_DWORD *)v31 & 0x800000) == 0 )
      {
        v34 = 3925;
LABEL_108:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v34);
      }
      break;
    case 0x24Au:
      if ( (*(_DWORD *)v31 & 0x8000000) == 0 )
      {
        v34 = 3926;
        goto LABEL_108;
      }
      break;
    case 0x251u:
      if ( *(int *)v31 >= 0 )
      {
        v34 = 3927;
        goto LABEL_108;
      }
      break;
    default:
      if ( v87 == 594 && (*((_DWORD *)v31 + 1) & 8) == 0 )
      {
        v34 = 3928;
        goto LABEL_108;
      }
      break;
  }
  if ( (*(_DWORD *)v31 & 0x100) == 0 && !*((_QWORD *)v31 + 24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3936);
  }
  v35 = v91;
  v36 = (*((_DWORD *)v91 + 320) & 0x2000) != 0 || (*((_DWORD *)v91 + 321) & 0x40) != 0;
  IsMessageDelegated = CPointerInfoNode::IsMessageDelegated(v31, v87, v32, v33);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(
                          (struct _KTHREAD **)this,
                          v35,
                          v36,
                          v87,
                          IsMessageDelegated,
                          v31);
  LODWORD(v38) = 0;
  v94 = QueueForCurrentNode;
  if ( !QueueForCurrentNode )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3959);
    LODWORD(v38) = 0;
  }
  if ( qword_1C028D450 )
  {
    qword_1C028D450(v20, &v102, CTouchProcessor::DereferencePointerInputFrame);
    LODWORD(v38) = 0;
  }
  v39 = *(unsigned int *)(v20 + 48);
  v40 = *(_QWORD *)(v20 + 240);
  v92 = 1;
  v88 = 0;
  if ( !(_DWORD)v39 )
  {
LABEL_133:
    v29 = 1;
    goto LABEL_134;
  }
  while ( 1 )
  {
    if ( v40 >= *(_QWORD *)(v20 + 240) + 480 * v39 )
    {
      Tag[2] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3979);
    }
    CInputDest::SetEmpty((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    LODWORD(v38) = 0;
    if ( v36 && (*((_DWORD *)v91 + 320) & 0x2000) == 0 && (*((_DWORD *)v91 + 321) & 0x40) == 0 )
    {
      goto LABEL_133;
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v40) )
    {
      goto LABEL_132;
    }
    IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(v41, v42);
    v38 = 0LL;
    if ( IsTargetSetForRetrieval )
    {
      break;
    }
    if ( *(_DWORD *)(v40 + 8) != *((_DWORD *)v31 + 2)
      || (CPointerInfoNode *)v40 != v31
      && (!v36
       && (IsAnyMessageNonDelegated = CPointerInfoNode::IsAnyMessageNonDelegated((CPointerInfoNode *)v40),
           LODWORD(v38) = 0,
           !IsAnyMessageNonDelegated)
       || (Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)v40, v97), v38 = 0LL, v89 = Queue, v97[0])
       || Queue && (v48 = CInputDest::GetQueue((__int64)Queue, 2), v38 = 0LL, v48) && !CInputDest::UsesQueue(v89, v94)) )
    {
      v92 = (int)v38;
      goto LABEL_132;
    }
    v49 = v91;
    if ( (*((_DWORD *)v91 + 320) & 0x2000) != 0 || (*((_DWORD *)v91 + 321) & 0x40) != 0 )
    {
      v50 = *(_QWORD *)(v40 + 16);
      v89 = v38;
      if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v50, v36, &v89, &v86) )
      {
        CInputDest::operator=(
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          (__int64)v89);
      }
      else
      {
        v86 = 1;
        if ( *(_DWORD *)(v40 + 24) )
        {
          if ( !CInputDest::IsEqualByWindowHandle(v40 + 24, *(_QWORD *)(v40 + 192), 0) )
          {
            v97[1] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4069);
          }
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            v40 + 24);
        }
        if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v106, (struct CInputDest *)(v40 + 352));
          memset(v111, 0, sizeof(v111));
          CurrentProcess = (PVOID)PsGetCurrentProcess(v52, v51, v53);
          if ( CurrentProcess && CurrentProcess == g_pepDwm )
          {
            v97[2] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4078);
          }
          v55 = CTouchProcessor::TouchHitTest((CInputDest *)v112, v40 + 160, 0, 0, 0, 0LL, (__int64)v111);
          CInputDest::operator=(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, v55);
          CInputDest::SetEmpty((CInputDest *)v112);
          CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v106);
        }
      }
      HasDelegationThread = CInputDest::HasDelegationThread((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      v49 = 0LL;
      if ( HasDelegationThread )
      {
        CTouchProcessor::SetPointerInfoNodeTarget(
          (CTouchProcessor *)this,
          (const struct CPointerInputFrame *)v20,
          v88,
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v86,
          &v98,
          0,
          0,
          1,
          1);
        v92 = 0;
        ShouldForegroundActivate = CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v40);
        LODWORD(v38) = 0;
        if ( !ShouldForegroundActivate )
        {
          goto LABEL_132;
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v90);
        WindowHandle = CInputDest::GetWindowHandle((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        CBaseProcessor::PostQEventWork(0LL, (__int64)WindowHandle, 2u, 0, 0LL, *(_QWORD *)(v40 + 16));
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v90);
LABEL_131:
        LODWORD(v38) = 0;
        goto LABEL_132;
      }
    }
    if ( (*((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(
                        v49,
                        (const struct CPointerInputFrame *)v20,
                        (const struct CPointerInfoNode *)v40)
          + 35) & 1) != 0
      && (*((_DWORD *)v91 + 320) & 0x2000) == 0
      && (*((_DWORD *)v91 + 321) & 0x40) == 0 )
    {
      CTouchProcessor::SetQFrameNonCoalescable(
        v91,
        (const struct CPointerInputFrame *)v20,
        (const struct CPointerInfoNode *)v40);
    }
    v86 = 1;
    if ( (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v40) )
    {
      CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        (CTouchProcessor *)this,
        v91,
        (const struct CPointerInputFrame *)v20,
        (struct CPointerInfoNode *)v40,
        v94,
        v88,
        v36,
        &v86,
        &v98,
        (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      LODWORD(v38) = 0;
      if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_132;
      }
    }
    else
    {
      CTouchProcessor::DeterminePointerTargetWindow(
        (CTouchProcessor *)this,
        v91,
        (struct CPointerInfoNode *)v40,
        v94,
        v36,
        &v86,
        &v98,
        (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    }
    v59 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v91, v36, v87, IsMessageDelegated, v31);
    LODWORD(v38) = 0;
    v94 = v59;
    if ( !v59 )
    {
      goto LABEL_222;
    }
    v61 = CTouchProcessor::RevalidateFrameProcessing(v60, v91, v36, (const struct CPointerInfoNode *)v40, 0);
    LODWORD(v38) = 0;
    if ( !v61 )
    {
      goto LABEL_132;
    }
    if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      if ( (*(_DWORD *)(v40 + 180) & 0x10000) != 0
        && !(unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v40)
        && (*(_DWORD *)(v40 + 4) & 0x80u) == 0 )
      {
        CTouchProcessor::PointerParentNotify(
          (struct _KTHREAD **)this,
          (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          (void **)v40);
        v62 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v91, v36, v87, IsMessageDelegated, v31);
        LODWORD(v38) = 0;
        v94 = v62;
        if ( !v62 )
        {
          goto LABEL_222;
        }
        v64 = CTouchProcessor::RevalidateFrameProcessing(v63, v91, v36, (const struct CPointerInfoNode *)v40, 0);
        LODWORD(v38) = 0;
        if ( !v64 )
        {
          goto LABEL_132;
        }
        v65 = *(_QWORD *)(v40 + 16);
        v89 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v65, v36, &v89, &v86) )
        {
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            (__int64)v89);
        }
      }
      if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
        && (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v40) )
      {
        v67 = CTouchProcessor::LookupNode(v66, (const struct CPointerInputFrame *)v20, v88);
        *((_DWORD *)v67 + 36) = v86;
        CThreadLockInputDest::CThreadLockInputDest(
          (CThreadLockInputDest *)v111,
          (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v106,
          (struct CInpLockGuard *)(this + 4),
          *(void **)(v40 + 16));
        v68 = *(_QWORD *)(v40 + 16);
        v69 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16);
        v70 = *(_WORD *)(v40 + 144);
        v108[0] = *(_OWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v71 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32);
        v108[1] = v69;
        v72 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 48);
        v108[2] = v71;
        v73 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 64);
        v108[3] = v72;
        v74 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 80);
        v108[4] = v73;
        v75 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 96);
        v108[5] = v74;
        v108[6] = v75;
        ApiSetEditionPointerActivate(v108, v70, v68, v40 + 160);
        CInpLockGuard::LockExclusive((PERESOURCE *)v107);
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v106);
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v111);
        v76 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v91, v36, v87, IsMessageDelegated, v31);
        LODWORD(v38) = 0;
        v94 = v76;
        if ( !v76 )
        {
          goto LABEL_222;
        }
        v78 = CTouchProcessor::RevalidateFrameProcessing(v77, v91, v36, (const struct CPointerInfoNode *)v40, 0);
        LODWORD(v38) = 0;
        if ( !v78 )
        {
          goto LABEL_132;
        }
        v79 = *(_QWORD *)(v40 + 16);
        v89 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v79, v36, &v89, &v86) )
        {
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            (__int64)v89);
        }
      }
    }
    if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)v40, v91) )
    {
      v97[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4263);
    }
    CTouchProcessor::SetPointerInfoNodeTarget(
      (CTouchProcessor *)this,
      (const struct CPointerInputFrame *)v20,
      v88,
      (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
      v86,
      &v98,
      0,
      0,
      1,
      0);
    if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      if ( (*(_DWORD *)(v40 + 180) & 0x10000) != 0 )
      {
        CTouchProcessor::SetPointerImplicitCapture(
          (struct _KTHREAD **)this,
          *(_QWORD *)(v40 + 16),
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v86,
          v36);
      }
      else if ( v87 == 593 )
      {
        CTouchProcessor::SetPointerExplicitCapture(
          (struct _KTHREAD **)this,
          *(_QWORD *)(v40 + 16),
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v86,
          v36);
      }
    }
    IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v40);
    LODWORD(v38) = 0;
    if ( IsTouchpad )
    {
      if ( (*(_DWORD *)(v40 + 180) & 0x2000) != 0 )
      {
        v93 = 0;
        if ( v88 )
        {
          v81 = 0LL;
          while ( 1 )
          {
            if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v81 + *(_QWORD *)(v20 + 240))) )
            {
              if ( *(_DWORD *)(v40 + 8) != *(_DWORD *)(v82 + 8) )
              {
                v97[4] = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4333);
                goto LABEL_218;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v83 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v83 = (char)v38;
              }
              if ( v83 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v83,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gBaseLog,
                  4u,
                  4u,
                  0x60u,
                  (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
                LODWORD(v38) = 0;
              }
              CTouchProcessor::SetPointerInfoNodeTarget(
                (CTouchProcessor *)this,
                (const struct CPointerInputFrame *)v20,
                v93,
                (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                v86,
                &v98,
                (int)v38,
                (int)v38,
                1,
                (int)v38);
              LODWORD(v38) = 0;
              if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
              {
                goto LABEL_219;
              }
              v84 = *(_QWORD *)(v20 + 240);
              if ( (*(_DWORD *)(v84 + v81 + 180) & 0x10000) != 0 )
              {
                CTouchProcessor::SetPointerImplicitCapture(
                  (struct _KTHREAD **)this,
                  *(_QWORD *)(v84 + v81 + 16),
                  (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v86,
                  v36);
LABEL_218:
                LODWORD(v38) = 0;
                goto LABEL_219;
              }
              if ( v87 == 593 )
              {
                CTouchProcessor::SetPointerExplicitCapture(
                  (struct _KTHREAD **)this,
                  *(_QWORD *)(v40 + 16),
                  (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v86,
                  v36);
                goto LABEL_218;
              }
            }
LABEL_219:
            v81 += 480LL;
            if ( ++v93 >= v88 )
            {
              v31 = v101[0];
              break;
            }
          }
        }
      }
    }
LABEL_132:
    ++v88;
    v40 += 480LL;
    v39 = *(unsigned int *)(v20 + 48);
    if ( v88 >= (unsigned int)v39 )
    {
      goto LABEL_133;
    }
  }
  v44 = CTouchProcessor::HandlePointerNodeWithTarget((struct _KTHREAD **)this, v31, v87, v40);
  if ( v44 != 1 )
  {
    if ( (v44 & 0xFFFFFFFD) != 0 )
    {
      Tag[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4014);
    }
    goto LABEL_131;
  }
  LODWORD(v38) = 0;
LABEL_222:
  v29 = 0;
  *v99 = 1;
LABEL_134:
  if ( qword_1C028D460 )
  {
    qword_1C028D460(&v102);
    LODWORD(v38) = 0;
  }
  if ( qword_1C028D558 )
  {
    qword_1C028D558(&v104);
    LODWORD(v38) = 0;
  }
  if ( v29 )
  {
    if ( (*(_DWORD *)(v20 + 228) & 0x10) == 0 && v92 != (_DWORD)v38 && !v36 )
    {
      v45 = CTouchProcessor::FindAndReferenceFrameById((struct _KTHREAD **)this, *(_DWORD *)(v20 + 40), 4);
      if ( v45 )
      {
        *((_DWORD *)v45 + 57) |= 0x10u;
        CTouchProcessor::UnreferenceFrameInt((struct _KTHREAD **)this, (__int64)v45);
      }
    }
  }
  CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, v20);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v85 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v8) = 0;
  }
  if ( v85 || (_BYTE)v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v85,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_84:
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v109);
  return v29;
}
