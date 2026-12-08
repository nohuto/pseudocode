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
  int v32; // r8d
  CTouchProcessor *v33; // rsi
  BOOL v34; // r12d
  struct tagQ *QueueForCurrentNode; // rax
  CInputDest *v36; // r9
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  CPointerInfoNode *v39; // rcx
  struct tagTHREADINFO *v40; // r8
  int IsTargetSetForRetrieval; // eax
  int v42; // eax
  volatile signed __int32 *v43; // rax
  int IsAnyMessageNonDelegated; // eax
  CInputDest *Queue; // rax
  __int64 v46; // rax
  CTouchProcessor *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  PVOID CurrentProcess; // rax
  CInputDest *v53; // rax
  char HasDelegationThread; // al
  int ShouldForegroundActivate; // eax
  HWND WindowHandle; // rax
  struct tagQ *v57; // rax
  CTouchProcessor *v58; // rcx
  int v59; // eax
  struct tagQ *v60; // rax
  CTouchProcessor *v61; // rcx
  int v62; // eax
  __int64 v63; // rdx
  CTouchProcessor *v64; // rcx
  struct CPointerInfoNode *v65; // rax
  __int64 v66; // r8
  __int128 v67; // xmm1
  __int64 v68; // rdx
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  struct tagQ *v74; // rax
  CTouchProcessor *v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  int IsTouchpad; // eax
  __int64 v79; // r13
  __int64 v80; // rcx
  char v81; // dl
  __int64 v82; // rdx
  char v83; // dl
  int v84; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v85; // [rsp+58h] [rbp-A8h]
  unsigned int v86; // [rsp+5Ch] [rbp-A4h]
  CInputDest *v87; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v88[8]; // [rsp+68h] [rbp-98h] BYREF
  CTouchProcessor *v89; // [rsp+70h] [rbp-90h]
  int v90; // [rsp+78h] [rbp-88h]
  unsigned int v91; // [rsp+80h] [rbp-80h]
  struct tagQ *v92; // [rsp+88h] [rbp-78h] BYREF
  int IsMessageDelegated; // [rsp+90h] [rbp-70h]
  ULONG Tag[4]; // [rsp+98h] [rbp-68h] BYREF
  int v95[6]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagPOINT v96; // [rsp+C0h] [rbp-40h] BYREF
  int *v97; // [rsp+C8h] [rbp-38h]
  __int64 v98; // [rsp+D0h] [rbp-30h] BYREF
  CPointerInfoNode *v99[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v100; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v101; // [rsp+100h] [rbp+0h]
  __int128 v102; // [rsp+108h] [rbp+8h] BYREF
  __int64 v103; // [rsp+118h] [rbp+18h]
  _BYTE v104[40]; // [rsp+120h] [rbp+20h] BYREF
  CInpLockGuard *v105; // [rsp+148h] [rbp+48h]
  _OWORD v106[7]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v107[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i BackTrace[10]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v109[112]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v110[128]; // [rsp+310h] [rbp+210h] BYREF

  v97 = a5;
  v85 = a4;
  v89 = a2;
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
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v107, this + 4, a3);
  v84 = 0;
  v101 = 0LL;
  v103 = 0LL;
  v96 = 0LL;
  v95[0] = 0;
  *a5 = 0;
  v100 = 0LL;
  v102 = 0LL;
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
  v87 = (CInputDest *)120;
  Tag[0] = 1885958997;
  v98 = 260LL;
  v24 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v24 != 1 )
    {
      if ( v24 != 2 )
      {
        goto LABEL_71;
      }
      v92 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1885958997,
              (unsigned __int64 *)&v92) )
      {
        v99[0] = (CPointerInfoNode *)&v98;
        v99[1] = (CPointerInfoNode *)Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v23,
                                                                                                    (__int64)v99,
                                                                                                    (SIZE_T *)&v87);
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
               (__int64)v92,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_87;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v23,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  (__int64)v92,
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
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v98 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag[0]);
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
      &v102,
      lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_);
  }
  if ( *((_DWORD *)v15 + 8) >= *(_DWORD *)(v20 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3920);
  }
  v99[0] = (CPointerInfoNode *)(*(_QWORD *)(v20 + 240) + 480LL * *((unsigned int *)v15 + 8));
  v31 = v99[0];
  if ( !(unsigned int)CPointerInfoNode::IsValid(v99[0]) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3923);
  }
  if ( *((_WORD *)v31 + 86) != *((_WORD *)v15 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3924);
  }
  switch ( v85 )
  {
    case 0x249u:
      if ( (*(_DWORD *)v31 & 0x800000) == 0 )
      {
        v32 = 3925;
LABEL_108:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v32);
      }
      break;
    case 0x24Au:
      if ( (*(_DWORD *)v31 & 0x8000000) == 0 )
      {
        v32 = 3926;
        goto LABEL_108;
      }
      break;
    case 0x251u:
      if ( *(int *)v31 >= 0 )
      {
        v32 = 3927;
        goto LABEL_108;
      }
      break;
    default:
      if ( v85 == 594 && (*((_DWORD *)v31 + 1) & 8) == 0 )
      {
        v32 = 3928;
        goto LABEL_108;
      }
      break;
  }
  if ( (*(_DWORD *)v31 & 0x100) == 0 && !*((_QWORD *)v31 + 24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3936);
  }
  v33 = v89;
  v34 = (*((_DWORD *)v89 + 320) & 0x2000) != 0 || (*((_DWORD *)v89 + 321) & 0x40) != 0;
  IsMessageDelegated = CPointerInfoNode::IsMessageDelegated(v31, v85);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(
                          (struct _KTHREAD **)this,
                          v33,
                          v34,
                          v85,
                          IsMessageDelegated,
                          v31);
  LODWORD(v36) = 0;
  v92 = QueueForCurrentNode;
  if ( !QueueForCurrentNode )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3959);
    LODWORD(v36) = 0;
  }
  if ( qword_1C028D450 )
  {
    qword_1C028D450(v20, &v100, CTouchProcessor::DereferencePointerInputFrame);
    LODWORD(v36) = 0;
  }
  v37 = *(unsigned int *)(v20 + 48);
  v38 = *(_QWORD *)(v20 + 240);
  v90 = 1;
  v86 = 0;
  if ( !(_DWORD)v37 )
  {
LABEL_133:
    v29 = 1;
    goto LABEL_134;
  }
  while ( 1 )
  {
    if ( v38 >= *(_QWORD *)(v20 + 240) + 480 * v37 )
    {
      Tag[2] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3979);
    }
    CInputDest::SetEmpty((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    LODWORD(v36) = 0;
    if ( v34 && (*((_DWORD *)v89 + 320) & 0x2000) == 0 && (*((_DWORD *)v89 + 321) & 0x40) == 0 )
    {
      goto LABEL_133;
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v38) )
    {
      goto LABEL_132;
    }
    IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(v39, v40);
    v36 = 0LL;
    if ( IsTargetSetForRetrieval )
    {
      break;
    }
    if ( *(_DWORD *)(v38 + 8) != *((_DWORD *)v31 + 2)
      || (CPointerInfoNode *)v38 != v31
      && (!v34
       && (IsAnyMessageNonDelegated = CPointerInfoNode::IsAnyMessageNonDelegated((CPointerInfoNode *)v38),
           LODWORD(v36) = 0,
           !IsAnyMessageNonDelegated)
       || (Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)v38, v95), v36 = 0LL, v87 = Queue, v95[0])
       || Queue && (v46 = CInputDest::GetQueue((__int64)Queue, 2), v36 = 0LL, v46) && !CInputDest::UsesQueue(v87, v92)) )
    {
      v90 = (int)v36;
      goto LABEL_132;
    }
    v47 = v89;
    if ( (*((_DWORD *)v89 + 320) & 0x2000) != 0 || (*((_DWORD *)v89 + 321) & 0x40) != 0 )
    {
      v48 = *(_QWORD *)(v38 + 16);
      v87 = v36;
      if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v48, v34, &v87, &v84) )
      {
        CInputDest::operator=(
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          (__int64)v87);
      }
      else
      {
        v84 = 1;
        if ( *(_DWORD *)(v38 + 24) )
        {
          if ( !CInputDest::IsEqualByWindowHandle(v38 + 24, *(_QWORD *)(v38 + 192), 0) )
          {
            v95[1] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4069);
          }
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            v38 + 24);
        }
        if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v104, (struct CInputDest *)(v38 + 352));
          memset(v109, 0, sizeof(v109));
          CurrentProcess = (PVOID)PsGetCurrentProcess(v50, v49, v51);
          if ( CurrentProcess && CurrentProcess == g_pepDwm )
          {
            v95[2] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4078);
          }
          v53 = CTouchProcessor::TouchHitTest((CInputDest *)v110, v38 + 160, 0, 0, 0, 0LL, (__int64)v109);
          CInputDest::operator=(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, v53);
          CInputDest::SetEmpty((CInputDest *)v110);
          CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v104);
        }
      }
      HasDelegationThread = CInputDest::HasDelegationThread((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      v47 = 0LL;
      if ( HasDelegationThread )
      {
        CTouchProcessor::SetPointerInfoNodeTarget(
          (CTouchProcessor *)this,
          (const struct CPointerInputFrame *)v20,
          v86,
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v84,
          &v96,
          0,
          0,
          1,
          1);
        v90 = 0;
        ShouldForegroundActivate = CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v38);
        LODWORD(v36) = 0;
        if ( !ShouldForegroundActivate )
        {
          goto LABEL_132;
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v88);
        WindowHandle = CInputDest::GetWindowHandle((CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        CBaseProcessor::PostQEventWork(0LL, (__int64)WindowHandle, 2u, 0, 0LL, *(_QWORD *)(v38 + 16));
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v88);
LABEL_131:
        LODWORD(v36) = 0;
        goto LABEL_132;
      }
    }
    if ( (*((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(
                        v47,
                        (const struct CPointerInputFrame *)v20,
                        (const struct CPointerInfoNode *)v38)
          + 35) & 1) != 0
      && (*((_DWORD *)v89 + 320) & 0x2000) == 0
      && (*((_DWORD *)v89 + 321) & 0x40) == 0 )
    {
      CTouchProcessor::SetQFrameNonCoalescable(
        v89,
        (const struct CPointerInputFrame *)v20,
        (const struct CPointerInfoNode *)v38);
    }
    v84 = 1;
    if ( (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v38) )
    {
      CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        (CTouchProcessor *)this,
        v89,
        (const struct CPointerInputFrame *)v20,
        (struct CPointerInfoNode *)v38,
        v92,
        v86,
        v34,
        &v84,
        &v96,
        (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      LODWORD(v36) = 0;
      if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_132;
      }
    }
    else
    {
      CTouchProcessor::DeterminePointerTargetWindow(
        (CTouchProcessor *)this,
        v89,
        (struct CPointerInfoNode *)v38,
        v92,
        v34,
        &v84,
        &v96,
        (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    }
    v57 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v89, v34, v85, IsMessageDelegated, v31);
    LODWORD(v36) = 0;
    v92 = v57;
    if ( !v57 )
    {
      goto LABEL_222;
    }
    v59 = CTouchProcessor::RevalidateFrameProcessing(v58, v89, v34, (const struct CPointerInfoNode *)v38, 0);
    LODWORD(v36) = 0;
    if ( !v59 )
    {
      goto LABEL_132;
    }
    if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      if ( (*(_DWORD *)(v38 + 180) & 0x10000) != 0
        && !(unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v38)
        && (*(_DWORD *)(v38 + 4) & 0x80u) == 0 )
      {
        CTouchProcessor::PointerParentNotify(
          (struct _KTHREAD **)this,
          (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          (void **)v38);
        v60 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v89, v34, v85, IsMessageDelegated, v31);
        LODWORD(v36) = 0;
        v92 = v60;
        if ( !v60 )
        {
          goto LABEL_222;
        }
        v62 = CTouchProcessor::RevalidateFrameProcessing(v61, v89, v34, (const struct CPointerInfoNode *)v38, 0);
        LODWORD(v36) = 0;
        if ( !v62 )
        {
          goto LABEL_132;
        }
        v63 = *(_QWORD *)(v38 + 16);
        v87 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v63, v34, &v87, &v84) )
        {
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            (__int64)v87);
        }
      }
      if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
        && (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v38) )
      {
        v65 = CTouchProcessor::LookupNode(v64, (const struct CPointerInputFrame *)v20, v86);
        *((_DWORD *)v65 + 36) = v84;
        CThreadLockInputDest::CThreadLockInputDest(
          (CThreadLockInputDest *)v109,
          (struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v104,
          (struct CInpLockGuard *)(this + 4),
          *(void **)(v38 + 16));
        v66 = *(_QWORD *)(v38 + 16);
        v67 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16);
        v68 = *(unsigned __int16 *)(v38 + 144);
        v106[0] = *(_OWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v69 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32);
        v106[1] = v67;
        v70 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 48);
        v106[2] = v69;
        v71 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 64);
        v106[3] = v70;
        v72 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 80);
        v106[4] = v71;
        v73 = *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 96);
        v106[5] = v72;
        v106[6] = v73;
        ApiSetEditionPointerActivate(v106, v68, v66, v38 + 160);
        CInpLockGuard::LockExclusive((PERESOURCE *)v105);
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v104);
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v109);
        v74 = CTouchProcessor::GetQueueForCurrentNode((struct _KTHREAD **)this, v89, v34, v85, IsMessageDelegated, v31);
        LODWORD(v36) = 0;
        v92 = v74;
        if ( !v74 )
        {
          goto LABEL_222;
        }
        v76 = CTouchProcessor::RevalidateFrameProcessing(v75, v89, v34, (const struct CPointerInfoNode *)v38, 0);
        LODWORD(v36) = 0;
        if ( !v76 )
        {
          goto LABEL_132;
        }
        v77 = *(_QWORD *)(v38 + 16);
        v87 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture((CTouchProcessor *)this, v77, v34, &v87, &v84) )
        {
          CInputDest::operator=(
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            (__int64)v87);
        }
      }
    }
    if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)v38, v89) )
    {
      v95[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4263);
    }
    CTouchProcessor::SetPointerInfoNodeTarget(
      (CTouchProcessor *)this,
      (const struct CPointerInputFrame *)v20,
      v86,
      (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
      v84,
      &v96,
      0,
      0,
      1,
      0);
    if ( *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      if ( (*(_DWORD *)(v38 + 180) & 0x10000) != 0 )
      {
        CTouchProcessor::SetPointerImplicitCapture(
          (struct _KTHREAD **)this,
          *(_QWORD *)(v38 + 16),
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v84,
          v34);
      }
      else if ( v85 == 593 )
      {
        CTouchProcessor::SetPointerExplicitCapture(
          (struct _KTHREAD **)this,
          *(_QWORD *)(v38 + 16),
          (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
          v84,
          v34);
      }
    }
    IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)v38);
    LODWORD(v36) = 0;
    if ( IsTouchpad )
    {
      if ( (*(_DWORD *)(v38 + 180) & 0x2000) != 0 )
      {
        v91 = 0;
        if ( v86 )
        {
          v79 = 0LL;
          while ( 1 )
          {
            if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v79 + *(_QWORD *)(v20 + 240))) )
            {
              if ( *(_DWORD *)(v38 + 8) != *(_DWORD *)(v80 + 8) )
              {
                v95[4] = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4333);
                goto LABEL_218;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v81 = (char)v36;
              }
              if ( v81 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v81,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gBaseLog,
                  4u,
                  4u,
                  0x60u,
                  (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
                LODWORD(v36) = 0;
              }
              CTouchProcessor::SetPointerInfoNodeTarget(
                (CTouchProcessor *)this,
                (const struct CPointerInputFrame *)v20,
                v91,
                (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                v84,
                &v96,
                (int)v36,
                (int)v36,
                1,
                (int)v36);
              LODWORD(v36) = 0;
              if ( !*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
              {
                goto LABEL_219;
              }
              v82 = *(_QWORD *)(v20 + 240);
              if ( (*(_DWORD *)(v82 + v79 + 180) & 0x10000) != 0 )
              {
                CTouchProcessor::SetPointerImplicitCapture(
                  (struct _KTHREAD **)this,
                  *(_QWORD *)(v82 + v79 + 16),
                  (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v84,
                  v34);
LABEL_218:
                LODWORD(v36) = 0;
                goto LABEL_219;
              }
              if ( v85 == 593 )
              {
                CTouchProcessor::SetPointerExplicitCapture(
                  (struct _KTHREAD **)this,
                  *(_QWORD *)(v38 + 16),
                  (const struct CInputDest *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v84,
                  v34);
                goto LABEL_218;
              }
            }
LABEL_219:
            v79 += 480LL;
            if ( ++v91 >= v86 )
            {
              v31 = v99[0];
              break;
            }
          }
        }
      }
    }
LABEL_132:
    ++v86;
    v38 += 480LL;
    v37 = *(unsigned int *)(v20 + 48);
    if ( v86 >= (unsigned int)v37 )
    {
      goto LABEL_133;
    }
  }
  v42 = CTouchProcessor::HandlePointerNodeWithTarget((struct _KTHREAD **)this, v31, v85, v38);
  if ( v42 != 1 )
  {
    if ( (v42 & 0xFFFFFFFD) != 0 )
    {
      Tag[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4014);
    }
    goto LABEL_131;
  }
  LODWORD(v36) = 0;
LABEL_222:
  v29 = 0;
  *v97 = 1;
LABEL_134:
  if ( qword_1C028D460 )
  {
    qword_1C028D460(&v100);
    LODWORD(v36) = 0;
  }
  if ( qword_1C028D558 )
  {
    qword_1C028D558(&v102);
    LODWORD(v36) = 0;
  }
  if ( v29 )
  {
    if ( (*(_DWORD *)(v20 + 228) & 0x10) == 0 && v90 != (_DWORD)v36 && !v34 )
    {
      v43 = CTouchProcessor::FindAndReferenceFrameById((struct _KTHREAD **)this, *(_DWORD *)(v20 + 40), 4);
      if ( v43 )
      {
        *((_DWORD *)v43 + 57) |= 0x10u;
        CTouchProcessor::UnreferenceFrameInt((struct _KTHREAD **)this, (__int64)v43);
      }
    }
  }
  CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, v20);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v83 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v8) = 0;
  }
  if ( v83 || (_BYTE)v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v83,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_84:
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v107);
  return v29;
}
