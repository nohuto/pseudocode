/*
 * XREFs of RIMIDEAllocateInjectedInfo
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall RIMIDEAllocateInjectedInfo(__int64 a1)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  int v3; // eax
  __int64 Pool2; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r14
  NSInstrumentation::CLeakTrackingAllocator *v7; // rsi
  SIZE_T v8; // rdi
  int v9; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *v11; // rax
  char v12; // r15
  unsigned __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONG *p_Tag; // [rsp+48h] [rbp-B8h]
  SIZE_T v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[10]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v22[13]; // [rsp+100h] [rbp+0h] BYREF
  ULONG Tag; // [rsp+1E8h] [rbp+E8h] BYREF
  ULONG v24; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v25; // [rsp+1F8h] [rbp+F8h] BYREF

  v1 = gpLeakTrackingAllocator;
  Tag = 1785620818;
  v15 = 260LL;
  v20[0] = 96LL;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x60uLL, 'jniR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    goto LABEL_16;
  }
  if ( v3 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u) )
    {
      v5 = ExAllocatePool2((POOL_FLAGS)(v15 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
      Pool2 = (__int64)v5;
      if ( !v5
        || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
            *v5 = 1785620818LL,
            Pool2 = (__int64)(v5 + 2),
            v5 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v1 + 1),
          0x6A6E6952uLL);
      }
LABEL_16:
      v6 = Pool2;
      if ( !Pool2 )
      {
        return 0LL;
      }
LABEL_20:
      v7 = gpLeakTrackingAllocator;
      v8 = 8LL * *(unsigned int *)(a1 + 88);
      v24 = 1785620818;
      v9 = *(_DWORD *)gpLeakTrackingAllocator;
      v16 = 260LL;
      v17 = v8;
      if ( !v9 )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    v8,
                                                                                                    'jniR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v7 + 14);
        }
LABEL_40:
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          goto LABEL_43;
        }
LABEL_45:
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
        return 0LL;
      }
      if ( v9 == 1 )
      {
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u)
          || v8 + 16 < v8 )
        {
          goto LABEL_45;
        }
        v11 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), v8 + 16, v24);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v11;
        if ( !v11
          || (_InterlockedIncrement64((volatile signed __int64 *)v7 + 14),
              *v11 = 1785620818LL,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v11 + 2),
              v11 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v7 + 1),
            0x6A6E6952uLL);
        }
        goto LABEL_40;
      }
      if ( v9 != 2 )
      {
        goto LABEL_45;
      }
      v14 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, &v14) )
      {
        v18 = &v16;
        p_Tag = &v24;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v7,
                                                                                                    (__int64)&v18,
                                                                                                    &v17);
        goto LABEL_40;
      }
      v12 = 0;
      if ( v8 < 0x1000 || (v8 & 0xFFF) != 0 )
      {
        v8 += 16LL;
        v12 = 1;
        v17 = v8;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  v8,
                                                                                                  'jniR');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_45;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v22);
      if ( v12
        && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v7,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v14,
               v22) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_40;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v7,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v14,
                  v22) )
      {
LABEL_43:
        *(_QWORD *)(Pool2 + 72) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        return v6;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_45;
    }
  }
  else if ( v3 == 2 )
  {
    v25 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, &v25) )
    {
      v18 = &v15;
      p_Tag = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v1,
                         (__int64)&v18,
                         v20);
      goto LABEL_16;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x70uLL, 'jniR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v1,
               Pool2,
               v25,
               BackTrace) )
        {
          v6 = Pool2;
          goto LABEL_20;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v1,
                  (unsigned __int64 *)Pool2,
                  v25,
                  BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_16;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
  }
  return 0LL;
}
