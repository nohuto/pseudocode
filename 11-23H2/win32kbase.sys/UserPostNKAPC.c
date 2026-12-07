/*
 * XREFs of UserPostNKAPC
 * Callers:
 *     <none>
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

__int64 __fastcall UserPostNKAPC(__int64 a1)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  int v2; // eax
  __int64 Pool2; // rbx
  _QWORD *v5; // rax
  POOL_FLAGS v6; // r10
  ULONG Tag; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v9[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v11; // [rsp+70h] [rbp-98h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF

  v1 = gpLeakTrackingAllocator;
  v10 = 68LL;
  Tag = 1634628437;
  v2 = *(_DWORD *)gpLeakTrackingAllocator;
  v11 = 96LL;
  if ( !v2 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x60uLL, 'ansU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
LABEL_16:
    if ( !Pool2 )
    {
      return 0LL;
    }
    goto LABEL_19;
  }
  if ( v2 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616E7355u) )
    {
      return 0LL;
    }
    v5 = ExAllocatePool2((POOL_FLAGS)(v10 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
    Pool2 = (__int64)v5;
    if ( !v5
      || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
          *v5 = 1634628437LL,
          Pool2 = (__int64)(v5 + 2),
          v5 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v1 + 1),
        0x616E7355uLL);
    }
    goto LABEL_16;
  }
  if ( v2 != 2 )
  {
    return 0LL;
  }
  v9[0] = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634628437, v9) )
  {
    v9[0] = (unsigned __int64)&v10;
    v9[1] = (unsigned __int64)&Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v1,
                       (__int64)v9,
                       &v11);
    goto LABEL_16;
  }
  Pool2 = (__int64)ExAllocatePool2(v6, 0x70uLL, 'ansU');
  if ( !Pool2 )
  {
    return 0LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v1,
           (unsigned __int64 *)Pool2,
           v9[0],
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_16;
    }
LABEL_22:
    _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v1,
          Pool2,
          v9[0],
          BackTrace) )
  {
    goto LABEL_22;
  }
LABEL_19:
  KeInitializeApc(Pool2, a1);
  if ( (unsigned __int8)KeInsertQueueApc(Pool2, Pool2, 0LL, 0LL) )
  {
    return 1LL;
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  return 0LL;
}
