/*
 * XREFs of CreateProp
 * Callers:
 *     RealInternalSetProp
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CreateProp(__int64 a1)
{
  unsigned int *v2; // rax
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  __int64 v4; // r15
  int v5; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  char *v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ecx
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  int v12; // eax
  unsigned __int64 *Pool2; // rbx
  unsigned __int64 *v14; // rax
  POOL_FLAGS v15; // r10
  _QWORD *v16; // rax
  POOL_FLAGS v17; // r10
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  SIZE_T v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-C0h] BYREF
  ULONG *p_Tag; // [rsp+48h] [rbp-B8h]
  SIZE_T v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[10]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v25[13]; // [rsp+100h] [rbp+0h] BYREF
  ULONG Tag; // [rsp+1E0h] [rbp+E0h] BYREF
  ULONG v27; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int64 v28; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v29; // [rsp+1F8h] [rbp+F8h] BYREF

  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE(a1)
    && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
  {
    __int2c();
  }
  v2 = *(unsigned int **)(a1 + 24);
  if ( !v2 )
  {
    v11 = gpLeakTrackingAllocator;
    Tag = 2037412693;
    v18 = 260LL;
    v23[0] = 24LL;
    v12 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'ypsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
      }
      goto LABEL_18;
    }
    if ( v12 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x79707355u) )
      {
        v14 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v18 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, Tag);
        Pool2 = v14;
        if ( !v14
          || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
              *v14 = 2037412693LL,
              Pool2 = v14 + 2,
              v14 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v11 + 1),
            0x79707355uLL);
        }
LABEL_18:
        *(_QWORD *)(a1 + 24) = Pool2;
        if ( !Pool2 )
        {
          return 0LL;
        }
        goto LABEL_19;
      }
    }
    else if ( v12 == 2 )
    {
      v28 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2037412693, &v28) )
      {
        v21 = &v18;
        p_Tag = &Tag;
        Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                      (__int64)v11,
                                      (__int64)&v21,
                                      v23);
        goto LABEL_18;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(v15, 0x28uLL, 'ypsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v11,
                 (__int64)Pool2,
                 v28,
                 BackTrace) )
          {
            *(_QWORD *)(a1 + 24) = Pool2;
LABEL_19:
            *(_DWORD *)Pool2 = 1;
            goto LABEL_14;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v11,
                    Pool2,
                    v28,
                    BackTrace) )
        {
          Pool2 += 2;
          goto LABEL_18;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
    }
    *(_QWORD *)(a1 + 24) = 0LL;
    return 0LL;
  }
  if ( v2[1] != *v2 )
  {
LABEL_14:
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(_DWORD *)(v8 + 4);
    *(_DWORD *)(v8 + 4) = v9 + 1;
    return v8 + 16LL * v9 + 8;
  }
  v3 = gpLeakTrackingAllocator;
  v4 = 16LL * *v2;
  v27 = 2037412693;
  v19 = 260LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v20[0] = v4 + 24;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x79707355u)
        || v4 + 40 < (unsigned __int64)(v4 + 24) )
      {
        return 0LL;
      }
      v16 = ExAllocatePool2((POOL_FLAGS)(v19 & 0xFFFFFFFFFFFFFFFDuLL), v4 + 40, v27);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v16;
      if ( !v16
        || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
            *v16 = 2037412693LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v16 + 2),
            v16 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v3 + 1),
          0x79707355uLL);
      }
      goto LABEL_10;
    }
    if ( v5 != 2 )
    {
      return 0LL;
    }
    v29 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2037412693, &v29) )
    {
      v21 = &v19;
      p_Tag = &v27;
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                  (__int64)v3,
                                                                                                  (__int64)&v21,
                                                                                                  v20);
      goto LABEL_10;
    }
    v20[0] = v4 + 40;
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                v17,
                                                                                                v4 + 40,
                                                                                                'ypsU');
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      return 0LL;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v25);
    if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF) + 16 >= 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
             (__int64)v3,
             UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
             v29,
             v25) )
      {
        goto LABEL_11;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                (__int64)v3,
                (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                v29,
                v25) )
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
      goto LABEL_10;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return 0LL;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              v4 + 24,
                                                                                              'ypsU');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
  }
LABEL_10:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_11:
    memmove(
      (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
      *(const void **)(a1 + 24),
      16LL * (unsigned int)(**(_DWORD **)(a1 + 24) - 1) + 24);
    v7 = *(char **)(a1 + 24);
    if ( v7 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
    }
    *(_QWORD *)(a1 + 24) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    ++*(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    goto LABEL_14;
  }
  return 0LL;
}
