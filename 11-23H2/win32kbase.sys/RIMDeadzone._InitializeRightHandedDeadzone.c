/*
 * XREFs of ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 * Callers:
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall RIMDeadzone::_InitializeRightHandedDeadzone(RIMDeadzone *this)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  int v3; // eax
  __int64 Pool2; // rbx
  _QWORD *v5; // rax
  __int64 result; // rax
  __int64 v7; // rax
  NSInstrumentation::CLeakTrackingAllocator *v8; // rdi
  int v9; // eax
  SIZE_T v10; // rbx
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v12; // rax
  char v13; // r14
  _DWORD *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  SIZE_T v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONG *p_Tag; // [rsp+48h] [rbp-B8h]
  SIZE_T v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[10]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v22[13]; // [rsp+100h] [rbp+0h] BYREF
  ULONG Tag; // [rsp+1E0h] [rbp+E0h] BYREF
  ULONG v24; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int64 v25; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v26; // [rsp+1F8h] [rbp+F8h] BYREF

  v1 = gpLeakTrackingAllocator;
  *((_DWORD *)this + 4) = 2;
  *((_DWORD *)this + 8) = 1;
  Tag = 2053394514;
  v3 = *(_DWORD *)v1;
  v20[0] = 24LL;
  v15 = 260LL;
  if ( !v3 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'zdPR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v1 + 14, 1uLL);
    }
    goto LABEL_19;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      v25 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(v1, 2053394514, &v25) )
      {
        v18 = &v15;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v1,
                           (__int64)&v18,
                           v20);
        goto LABEL_19;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'zdPR');
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v1 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v1,
                 Pool2,
                 v25,
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v1,
                    (unsigned __int64 *)Pool2,
                    v25,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_19;
        }
        _InterlockedAdd64((volatile signed __int64 *)v1 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_18;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v1, 0x7A645052u) )
  {
LABEL_18:
    Pool2 = 0LL;
    goto LABEL_19;
  }
  v5 = ExAllocatePool2((POOL_FLAGS)(v15 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, Tag);
  Pool2 = (__int64)v5;
  if ( !v5
    || (_InterlockedAdd64((volatile signed __int64 *)v1 + 14, 1uLL),
        *v5 = 2053394514LL,
        Pool2 = (__int64)(v5 + 2),
        v5 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v1 + 1),
      0x7A645052uLL);
  }
LABEL_19:
  *((_QWORD *)this + 3) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Pool2 = 280;
  v7 = *((_QWORD *)this + 3);
  v24 = 2053394514;
  v16 = 260LL;
  *(_DWORD *)(v7 + 4) = 30;
  *(_DWORD *)(*((_QWORD *)this + 3) + 16LL) = 1;
  v8 = gpLeakTrackingAllocator;
  v9 = *(_DWORD *)gpLeakTrackingAllocator;
  v10 = 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 16LL);
  v17[0] = v10;
  if ( !v9 )
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                v10,
                                                                                                'zdPR');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL);
    }
    goto LABEL_44;
  }
  if ( v9 != 1 )
  {
    if ( v9 == 2 )
    {
      v26 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053394514, &v26) )
      {
        v18 = &v16;
        p_Tag = &v24;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v8,
                                                                                                    (__int64)&v18,
                                                                                                    v17);
        goto LABEL_44;
      }
      v13 = 0;
      if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
      {
        v10 += 16LL;
        v13 = 1;
        v17[0] = v10;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  v10,
                                                                                                  'zdPR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v8 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v22);
        if ( v13
          && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v8,
                 (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v26,
                 v22) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_44;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v8,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v26,
                    v22) )
        {
          goto LABEL_44;
        }
        _InterlockedAdd64((volatile signed __int64 *)v8 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    goto LABEL_43;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A645052u)
    || v10 + 16 < v10 )
  {
LABEL_43:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_44;
  }
  v12 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, v24);
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v12;
  if ( !v12
    || (_InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL),
        *v12 = 2053394514LL,
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v12 + 2),
        v12 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v8 + 1),
      0x7A645052uLL);
  }
LABEL_44:
  *(_QWORD *)(*((_QWORD *)this + 3) + 8LL) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  v14 = *(_DWORD **)(*((_QWORD *)this + 3) + 8LL);
  if ( !v14 )
  {
    RIMDeadzone::Release((DeadzonePalmTelemetry **)this);
    return 3221225495LL;
  }
  *v14 = 0;
  result = 0LL;
  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 8LL) + 4LL) = 12000;
  *(_DWORD *)this = 1;
  return result;
}
