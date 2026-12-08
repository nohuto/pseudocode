/*
 * XREFs of ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callers:
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??4CPointerInfoNode@@QEAAAEAU0@AEBU0@@Z
 *     ??4CPointerQFrame@@QEAAAEAU0@AEBU0@@Z
 *     ?AllocPointerInfoNodeList@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@K@Z
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     Win32FreePool
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CopyPTPPointerInputFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        void *a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v5; // rbx
  struct CPointerInputFrame *v6; // rsi
  int v7; // eax
  __int64 Pool2; // rdi
  _QWORD *v9; // rax
  POOL_FLAGS v10; // r10
  __int64 v11; // r15
  _OWORD *v12; // rcx
  struct CPointerInputFrame *v13; // rax
  __int64 v14; // rdx
  __int128 v15; // xmm1
  struct CPointerInfoNode *v16; // rax
  CTouchProcessor *v17; // rcx
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  __m128i v24; // xmm1
  __m128i v25; // xmm0
  unsigned int v26; // ebx
  unsigned int v27; // edx
  struct CPointerQFrame *v28; // rax
  unsigned int i; // ebx
  struct CPointerRawData *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rcx
  _DWORD *v33; // rbx
  int v34; // r15d
  struct tagDESKTOP *v35; // rbx
  __int64 v36; // rax
  unsigned int *v37; // rbx
  __int64 v38; // rax
  __int64 v40; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v41; // [rsp+30h] [rbp-D0h] BYREF
  ULONG *p_Tag; // [rsp+38h] [rbp-C8h]
  SIZE_T v43; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v44[48]; // [rsp+48h] [rbp-B8h] BYREF
  PERESOURCE *v45[7]; // [rsp+78h] [rbp-88h] BYREF
  __m128i BackTrace[22]; // [rsp+B0h] [rbp-50h] BYREF
  ULONG Tag; // [rsp+220h] [rbp+120h] BYREF
  void *v48; // [rsp+230h] [rbp+130h]
  unsigned __int64 v49; // [rsp+238h] [rbp+138h] BYREF

  v48 = a3;
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v44, this + 4, 0LL);
  v5 = gpLeakTrackingAllocator;
  v6 = 0LL;
  v40 = 260LL;
  Tag = 1718645589;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  v43 = 264LL;
  if ( !v7 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x108uLL, 'fpsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
    }
    goto LABEL_16;
  }
  if ( v7 != 1 )
  {
    if ( v7 == 2 )
    {
      v49 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1718645589, &v49) )
      {
        v41 = &v40;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v5,
                           (__int64)&v41,
                           &v43);
        goto LABEL_16;
      }
      Pool2 = (__int64)ExAllocatePool2(v10, 0x118uLL, 'fpsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v5,
                 Pool2,
                 v49,
                 BackTrace) )
          {
            v11 = Pool2;
            goto LABEL_20;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v5,
                    (unsigned __int64 *)Pool2,
                    v49,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_16;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_49:
    Pool2 = 0LL;
LABEL_50:
    v6 = (struct CPointerInputFrame *)Pool2;
    goto LABEL_51;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x66707355u) )
  {
    goto LABEL_49;
  }
  v9 = ExAllocatePool2((POOL_FLAGS)(v40 & 0xFFFFFFFFFFFFFFFDuLL), 0x118uLL, Tag);
  Pool2 = (__int64)v9;
  if ( !v9
    || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
        *v9 = 1718645589LL,
        Pool2 = (__int64)(v9 + 2),
        v9 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v5 + 1),
      0x66707355uLL);
  }
LABEL_16:
  v11 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_49;
  }
LABEL_20:
  v12 = (_OWORD *)Pool2;
  v13 = a2;
  v14 = 2LL;
  do
  {
    *v12 = *(_OWORD *)v13;
    v12[1] = *((_OWORD *)v13 + 1);
    v12[2] = *((_OWORD *)v13 + 2);
    v12[3] = *((_OWORD *)v13 + 3);
    v12[4] = *((_OWORD *)v13 + 4);
    v12[5] = *((_OWORD *)v13 + 5);
    v12[6] = *((_OWORD *)v13 + 6);
    v12 += 8;
    v15 = *((_OWORD *)v13 + 7);
    v13 = (struct CPointerInputFrame *)((char *)v13 + 128);
    *(v12 - 1) = v15;
    --v14;
  }
  while ( v14 );
  *(_QWORD *)v12 = *(_QWORD *)v13;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 8;
  *(_QWORD *)(Pool2 + 8) = Pool2 + 8;
  *(_QWORD *)(Pool2 + 32) = Pool2 + 24;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 24;
  *(_QWORD *)(Pool2 + 240) = 0LL;
  *(_QWORD *)(Pool2 + 248) = 0LL;
  *(_QWORD *)(Pool2 + 232) = 0LL;
  *(_QWORD *)(Pool2 + 256) = 0LL;
  v16 = CTouchProcessor::AllocPointerInfoNodeList((struct _KTHREAD **)this, *((_DWORD *)a2 + 12));
  *(_QWORD *)(Pool2 + 240) = v16;
  if ( v16 )
  {
    memset(&BackTrace[10], 0, 0x90uLL);
    v18 = BackTrace[11];
    *(__m128i *)(Pool2 + 72) = BackTrace[10];
    v19 = BackTrace[12];
    *(__m128i *)(Pool2 + 88) = v18;
    v20 = BackTrace[13];
    *(__m128i *)(Pool2 + 104) = v19;
    v21 = BackTrace[14];
    *(__m128i *)(Pool2 + 120) = v20;
    v22 = BackTrace[15];
    *(__m128i *)(Pool2 + 136) = v21;
    v23 = BackTrace[16];
    *(__m128i *)(Pool2 + 152) = v22;
    v24 = BackTrace[17];
    *(__m128i *)(Pool2 + 168) = v23;
    v25 = BackTrace[18];
    *(__m128i *)(Pool2 + 184) = v24;
    *(__m128i *)(Pool2 + 200) = v25;
    *(LARGE_INTEGER *)(Pool2 + 72) = KeQueryPerformanceCounter(0LL);
    v26 = 0;
    v27 = *((_DWORD *)a2 + 12);
    if ( v27 )
    {
      do
      {
        CPointerInfoNode::operator=(*(_QWORD *)(Pool2 + 240) + 480LL * v26, 480LL * v26 + *((_QWORD *)a2 + 30));
        v27 = *((_DWORD *)a2 + 12);
        ++v26;
      }
      while ( v26 < v27 );
    }
    v28 = CTouchProcessor::AllocPointerQFrameList((struct _KTHREAD **)this, v27);
    *(_QWORD *)(Pool2 + 248) = v28;
    if ( v28 )
    {
      for ( i = 0; i < *((_DWORD *)a2 + 12); ++i )
      {
        CPointerQFrame::operator=(*(_QWORD *)(Pool2 + 248) + 160LL * i, 160LL * i + *((_QWORD *)a2 + 31));
      }
      if ( !*((_QWORD *)a2 + 29)
        || (v30 = CTouchProcessor::CopyRawDataList((struct _KTHREAD **)this, a2), (*(_QWORD *)(Pool2 + 232) = v30) != 0LL) )
      {
        v31 = HMValidateHandleNoSecure((int)v48, 19);
        if ( !v31 )
        {
          Tag = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2946);
        }
        p_Tag = *(ULONG **)(v31 + 472);
        v41 = (__int64 *)(Pool2 + 256);
        HMAssignmentLock(&v41, 0);
        v33 = *(_DWORD **)(SGDGetUserSessionState(v32) + 16368);
        CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
          (CInpLockGuardExclusiveIfNeeded *)v45,
          (struct CInpLockGuard *)(v33 + 2),
          0LL);
        v34 = (*v33)++;
        if ( v34 == -1 )
        {
          *v33 = 1;
          v35 = grpdeskRitInput;
          if ( qword_1C028E850 )
          {
            if ( (int)qword_1C028E850() >= 0 && qword_1C028E858 )
            {
              qword_1C028E858(v35);
            }
          }
        }
        CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v45);
        *((_DWORD *)a2 + 10) = v34;
        goto LABEL_50;
      }
    }
  }
  v36 = *(_QWORD *)(Pool2 + 240);
  if ( v36 )
  {
    if ( v36 == *((_QWORD *)a2 + 30) )
    {
      LODWORD(v49) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2965);
    }
    v37 = (unsigned int *)(Pool2 + 48);
    CTouchProcessor::FreePointerInfoList(v17, *(struct CPointerInfoNode **)(Pool2 + 240), *(_DWORD *)(Pool2 + 48));
  }
  else
  {
    v37 = (unsigned int *)(v11 + 48);
  }
  v38 = *(_QWORD *)(Pool2 + 248);
  if ( v38 )
  {
    if ( v38 == *((_QWORD *)a2 + 31) )
    {
      LODWORD(v49) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2970);
    }
    CTouchProcessor::FreePointerQFrameList(v17, *(struct CPointerQFrame **)(Pool2 + 248), *v37);
  }
  Win32FreePool((char *)Pool2);
LABEL_51:
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v44);
  return v6;
}
