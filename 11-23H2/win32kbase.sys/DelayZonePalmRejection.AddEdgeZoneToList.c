/*
 * XREFs of ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 * Callers:
 *     AddEdgePalmRejectionZone
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall DelayZonePalmRejection::AddEdgeZoneToList(
        DelayZonePalmRejection *this,
        void *a2,
        int a3,
        struct tagRECT *a4)
{
  NSInstrumentation::CLeakTrackingAllocator *v8; // rdi
  int v9; // eax
  __int64 Pool2; // rbx
  char v11; // si
  _QWORD *v12; // rax
  ULONG v13; // r10d
  POOL_FLAGS v14; // r11
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v16; // edi
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  unsigned __int64 v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v24; // [rsp+70h] [rbp-98h] BYREF
  PERESOURCE *v25[8]; // [rsp+78h] [rbp-90h] BYREF
  __m128i BackTrace[10]; // [rsp+B8h] [rbp-50h] BYREF
  ULONG Tag; // [rsp+188h] [rbp+80h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v25,
    (DelayZonePalmRejection *)((char *)this + 112),
    0LL);
  v8 = gpLeakTrackingAllocator;
  Tag = 2053403477;
  v23 = 260LL;
  v24 = 104LL;
  v9 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x68uLL, 'zdsU');
    v11 = 1;
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL);
    }
    goto LABEL_16;
  }
  v11 = 1;
  if ( v9 != 1 )
  {
    if ( v9 == 2 )
    {
      v22[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053403477, v22) )
      {
        v22[0] = (unsigned __int64)&v23;
        v22[1] = (unsigned __int64)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v8,
                           (__int64)v22,
                           &v24);
        goto LABEL_16;
      }
      Pool2 = (__int64)ExAllocatePool2(v14, 0x78uLL, v13);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v8 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v8,
                 Pool2,
                 v22[0],
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v8,
                    (unsigned __int64 *)Pool2,
                    v22[0],
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_16;
        }
        _InterlockedAdd64((volatile signed __int64 *)v8 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_31:
    v16 = 0;
    goto LABEL_32;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A647355u) )
  {
    goto LABEL_31;
  }
  v12 = ExAllocatePool2((POOL_FLAGS)(v23 & 0xFFFFFFFFFFFFFFFDuLL), 0x78uLL, Tag);
  Pool2 = (__int64)v12;
  if ( !v12
    || (_InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL),
        *v12 = 2053403477LL,
        Pool2 = (__int64)(v12 + 2),
        v12 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v8 + 1),
      0x7A647355uLL);
  }
LABEL_16:
  if ( !Pool2 )
  {
    goto LABEL_31;
  }
LABEL_19:
  *(_QWORD *)(Pool2 + 72) = 0LL;
  *(_QWORD *)(Pool2 + 80) = 0LL;
  *(struct tagRECT *)(Pool2 + 24) = *a4;
  *(_OWORD *)(Pool2 + 40) = 0LL;
  CurrentThread = KeGetCurrentThread();
  *(_DWORD *)(Pool2 + 64) = 0;
  *(_QWORD *)(Pool2 + 16) = CurrentThread;
  v16 = *((_DWORD *)this + 22);
  v17 = v16 + 1;
  if ( v16 == -1 )
  {
    v17 = 1;
  }
  *((_DWORD *)this + 22) = v17;
  v18 = (__int64 *)((char *)this + 72);
  *(_DWORD *)(Pool2 + 88) = 0;
  *(_DWORD *)(Pool2 + 56) = v16;
  *(_DWORD *)(Pool2 + 92) = a3;
  *(_QWORD *)(Pool2 + 96) = a2;
  *(_BYTE *)(Pool2 + 60) = 1;
  v19 = *((_QWORD *)this + 9);
  if ( *(DelayZonePalmRejection **)(v19 + 8) != (DelayZonePalmRejection *)((char *)this + 72) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = v19;
  *(_QWORD *)(Pool2 + 8) = v18;
  *(_QWORD *)(v19 + 8) = Pool2;
  *v18 = Pool2;
  v20 = *((_DWORD *)this + 23) + 1;
  *((_DWORD *)this + 23) = v20;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x1Au,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      v16,
      v20);
  }
LABEL_32:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v25);
  return v16;
}
