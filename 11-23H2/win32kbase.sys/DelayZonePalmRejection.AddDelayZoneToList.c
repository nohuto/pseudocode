/*
 * XREFs of ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 * Callers:
 *     AddPalmRejectionDelayZone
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
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall DelayZonePalmRejection::AddDelayZoneToList(
        DelayZonePalmRejection *this,
        void *a2,
        struct tagRECT *a3,
        void *a4,
        struct tagRECT *a5,
        int a6)
{
  unsigned int v10; // r15d
  char v11; // si
  int v12; // edx
  NSInstrumentation::CLeakTrackingAllocator *v13; // rdi
  int v14; // eax
  __int64 Pool2; // rbx
  __int64 v16; // r8
  _QWORD *v17; // rax
  ULONG v18; // r10d
  POOL_FLAGS v19; // r11
  struct tagRECT v20; // xmm0
  struct tagRECT *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 *v25; // rax
  __int64 v26; // rdx
  int v27; // edx
  DelayZoneTelemetry *v28; // rcx
  int v29; // edx
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  struct tagRECT v34; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v35; // [rsp+80h] [rbp-80h] BYREF
  PERESOURCE *v36[7]; // [rsp+88h] [rbp-78h] BYREF
  __m128i BackTrace[10]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG Tag; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v39; // [rsp+198h] [rbp+98h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v36,
    (DelayZonePalmRejection *)((char *)this + 112),
    0LL);
  v10 = 0;
  Object = 0LL;
  v32 = 0LL;
  v11 = 1;
  if ( a2 )
  {
    v12 = CompositionInputObject::ResolveHandle(a2, 1u, 1, (struct CompositionInputObject **)&Object);
    if ( v12 < 0 )
    {
      goto LABEL_45;
    }
  }
  if ( a4 )
  {
    v12 = CompositionInputObject::ResolveHandle(a4, 1u, 1, (struct CompositionInputObject **)&v32);
    if ( v12 < 0 )
    {
      goto LABEL_45;
    }
  }
  v13 = gpLeakTrackingAllocator;
  Tag = 2053403477;
  v33 = 260LL;
  v35 = 104LL;
  v14 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x68uLL, 'zdsU');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL);
    }
    goto LABEL_20;
  }
  if ( v14 != 1 )
  {
    if ( v14 == 2 )
    {
      v39 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053403477, &v39) )
      {
        *(_QWORD *)&v34.left = &v33;
        *(_QWORD *)&v34.right = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v13,
                           (__int64)&v34,
                           &v35);
        goto LABEL_20;
      }
      Pool2 = (__int64)ExAllocatePool2(v19, 0x78uLL, v18);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v13 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v13,
                 Pool2,
                 v39,
                 BackTrace) )
          {
            goto LABEL_23;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v13,
                    (unsigned __int64 *)Pool2,
                    v39,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_20;
        }
        _InterlockedAdd64((volatile signed __int64 *)v13 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_44:
    v12 = -1073741801;
LABEL_45:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v11 = 0;
    }
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x19u,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
        v12);
    }
    goto LABEL_52;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A647355u) )
  {
    goto LABEL_44;
  }
  v17 = ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), 0x78uLL, Tag);
  Pool2 = (__int64)v17;
  if ( !v17
    || (_InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL),
        *v17 = 2053403477LL,
        Pool2 = (__int64)(v17 + 2),
        v17 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v13 + 1),
      0x7A647355uLL);
  }
LABEL_20:
  if ( !Pool2 )
  {
    goto LABEL_44;
  }
LABEL_23:
  if ( Object )
  {
    ObReferenceObjectByPointer(Object, 3u, ExCompositionObjectType, 0);
  }
  if ( v32 )
  {
    ObReferenceObjectByPointer(v32, 3u, ExCompositionObjectType, 0);
  }
  v20 = *a3;
  *(_QWORD *)(Pool2 + 72) = Object;
  *(_QWORD *)(Pool2 + 80) = v32;
  v21 = a5;
  *(struct tagRECT *)(Pool2 + 24) = v20;
  *(struct tagRECT *)(Pool2 + 40) = *v21;
  *(_QWORD *)(Pool2 + 16) = KeGetCurrentThread();
  if ( a6 )
  {
    v22 = *(_DWORD *)(*((_QWORD *)gptiCurrent + 54) + 56LL);
  }
  else
  {
    v22 = 0;
  }
  *(_DWORD *)(Pool2 + 64) = v22;
  v10 = *((_DWORD *)this + 22);
  v23 = v10 + 1;
  if ( v10 == -1 )
  {
    v23 = 1;
  }
  *((_DWORD *)this + 22) = v23;
  *(_DWORD *)(Pool2 + 56) = v10;
  *(_DWORD *)(Pool2 + 92) = 3;
  v24 = *((_DWORD *)this + 26);
  *(_QWORD *)(Pool2 + 96) = 0LL;
  *(_DWORD *)(Pool2 + 88) = v24;
  v25 = (__int64 *)((char *)this + 72);
  *(_BYTE *)(Pool2 + 60) = 0;
  v26 = *((_QWORD *)this + 9);
  if ( *(DelayZonePalmRejection **)(v26 + 8) != (DelayZonePalmRejection *)((char *)this + 72) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = v26;
  *(_QWORD *)(Pool2 + 8) = v25;
  *(_QWORD *)(v26 + 8) = Pool2;
  *v25 = Pool2;
  v27 = *((_DWORD *)this + 23) + 1;
  *((_DWORD *)this + 23) = v27;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v16,
      gBaseLog,
      4u,
      4u,
      0x18u,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      v10,
      v27);
  }
  v28 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
  if ( v28 )
  {
    v29 = *((_DWORD *)this + 1);
    v34 = *a3;
    DelayZoneTelemetry::UpdateDelayZoneStateInfo(v28, v29, v16, 3, &v34);
  }
LABEL_52:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v36);
  return v10;
}
