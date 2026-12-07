/*
 * XREFs of UserPostNKAPCBuffer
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
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall UserPostNKAPCBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *Src, size_t Size)
{
  NSInstrumentation::CLeakTrackingAllocator *v6; // rbx
  int v7; // eax
  SIZE_T v8; // rdi
  unsigned __int64 *Pool2; // rdi
  unsigned __int64 *v10; // rax
  ULONG v11; // edx
  POOL_FLAGS v12; // r10
  char v13; // si
  ULONG Tag; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v18; // [rsp+70h] [rbp-98h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF

  v6 = gpLeakTrackingAllocator;
  Tag = 1634628437;
  v17 = 68LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  v8 = (unsigned int)Size + 88LL;
  v18 = v8;
  if ( !v7 )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(
                                  POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                  (unsigned int)Size + 88LL,
                                  'ansU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
    goto LABEL_21;
  }
  if ( v7 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616E7355u)
      || (unsigned __int64)(unsigned int)Size + 104 < (unsigned __int64)(unsigned int)Size + 88 )
    {
      return 0LL;
    }
    v10 = (unsigned __int64 *)ExAllocatePool2(
                                (POOL_FLAGS)(v17 & 0xFFFFFFFFFFFFFFFDuLL),
                                (unsigned int)Size + 104LL,
                                Tag);
    Pool2 = v10;
    if ( !v10
      || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
          *v10 = 1634628437LL,
          Pool2 = v10 + 2,
          v10 == (unsigned __int64 *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v6 + 1),
        0x616E7355uLL);
    }
LABEL_21:
    if ( !Pool2 )
    {
      return 0LL;
    }
    goto LABEL_24;
  }
  if ( v7 != 2 )
  {
    return 0LL;
  }
  v16[0] = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634628437, v16) )
  {
    v16[0] = (unsigned __int64)&v17;
    v16[1] = (unsigned __int64)&Tag;
    Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v6,
                                  (__int64)v16,
                                  &v18);
    goto LABEL_21;
  }
  v13 = 0;
  if ( v8 < 0x1000 || (v8 & 0xFFF) != 0 )
  {
    v8 = (unsigned int)Size + 104LL;
    v13 = 1;
    v18 = v8;
  }
  Pool2 = (unsigned __int64 *)ExAllocatePool2(v12, v8, v11);
  if ( !Pool2 )
  {
    return 0LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( v13 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v6,
           Pool2,
           v16[0],
           BackTrace) )
    {
      Pool2 += 2;
      goto LABEL_21;
    }
LABEL_27:
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v6,
          (__int64)Pool2,
          v16[0],
          BackTrace) )
  {
    goto LABEL_27;
  }
LABEL_24:
  memmove(Pool2 + 11, Src, (unsigned int)Size);
  KeInitializeApc((__int64)Pool2, a1);
  if ( (unsigned __int8)KeInsertQueueApc((__int64)Pool2, (__int64)Pool2, 0LL, 0LL) )
  {
    return 1LL;
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  return 0LL;
}
