/*
 * XREFs of RIMInitializeDeadzone
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimDestroyDeadzone
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMInitializeDeadzone(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  int v6; // eax
  __int64 Pool2; // rbx
  _QWORD *v8; // rax
  POOL_FLAGS v9; // r10
  __int64 v10; // rdi
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  __int64 v13; // rcx
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD v18[2]; // [rsp+40h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+50h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v21; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+130h] [rbp+77h] BYREF
  SIZE_T v23; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 224));
  if ( *(_QWORD *)(SGDGetUserSessionState(v3) + 448) )
  {
    v15 = *(_QWORD *)(SGDGetUserSessionState(v4) + 448);
    ++*(_DWORD *)(v15 + 4);
    goto LABEL_44;
  }
  v5 = gpLeakTrackingAllocator;
  Tag = 2053394514;
  v22 = 260LL;
  v23 = 64LL;
  v6 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x40uLL, 'zdPR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
    }
    goto LABEL_17;
  }
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      v21 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053394514, &v21) )
      {
        v18[0] = &v22;
        v18[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v5,
                           (__int64)v18,
                           &v23);
        goto LABEL_17;
      }
      Pool2 = (__int64)ExAllocatePool2(v9, 0x50uLL, 'zdPR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v5,
                 Pool2,
                 v21,
                 BackTrace) )
          {
            v10 = Pool2;
LABEL_21:
            memset((void *)Pool2, 0, 0x40uLL);
            v1 = RIMDeadzone::Initialize((RIMDeadzone *)Pool2);
            if ( v1 < 0 )
            {
              v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0xDu,
                  (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
              }
              RIMDeadzone::Release((DeadzonePalmTelemetry **)Pool2);
              rimDestroyDeadzone(v13);
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
              v10 = 0LL;
            }
            goto LABEL_42;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v5,
                    (unsigned __int64 *)Pool2,
                    v21,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_17;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_32:
    v10 = 0LL;
    goto LABEL_33;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A645052u) )
  {
    goto LABEL_32;
  }
  v8 = ExAllocatePool2((POOL_FLAGS)(v22 & 0xFFFFFFFFFFFFFFFDuLL), 0x50uLL, Tag);
  Pool2 = (__int64)v8;
  if ( !v8
    || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
        *v8 = 2053394514LL,
        Pool2 = (__int64)(v8 + 2),
        v8 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v5 + 1),
      0x7A645052uLL);
  }
LABEL_17:
  v10 = Pool2;
  if ( Pool2 )
  {
    goto LABEL_21;
  }
LABEL_33:
  v11 = WPP_GLOBAL_Control;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0xCu,
      (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
  }
  v1 = -1073741801;
LABEL_42:
  *(_QWORD *)(SGDGetUserSessionState(v11) + 448) = v10;
LABEL_44:
  v16 = SGDGetUserSessionState(v15);
  *(_QWORD *)(v16 + 232) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 224), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v1;
}
