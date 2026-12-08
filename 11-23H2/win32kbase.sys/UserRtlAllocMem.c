/*
 * XREFs of UserRtlAllocMem
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

PVOID __fastcall UserRtlAllocMem(SIZE_T NumberOfBytes)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  unsigned __int64 v2; // rbx
  int v3; // eax
  __int64 Pool2; // rbx
  _QWORD *v5; // rax
  POOL_FLAGS v6; // r10
  char v7; // si
  _QWORD v9[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v12; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v14; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = gpLeakTrackingAllocator;
  Tag = 1953657685;
  v2 = NumberOfBytes;
  v13 = 260LL;
  v14 = NumberOfBytes;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, 'trsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    return (PVOID)Pool2;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      v12 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1953657685, &v12) )
      {
        v9[0] = &v13;
        v9[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                 (__int64)v1,
                 (__int64)v9,
                 &v14);
      }
      v7 = 0;
      if ( v2 < 0x1000 || (v2 & 0xFFF) != 0 )
      {
        v2 += 16LL;
        v7 = 1;
        v14 = v2;
      }
      Pool2 = (__int64)ExAllocatePool2(v6, v2, 'trsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v7 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v1,
                 (unsigned __int64 *)Pool2,
                 v12,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v1,
                    Pool2,
                    v12,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x74727355u)
    || v2 + 16 < v2 )
  {
    return 0LL;
  }
  v5 = ExAllocatePool2((POOL_FLAGS)(v13 & 0xFFFFFFFFFFFFFFFDuLL), v2 + 16, Tag);
  Pool2 = (__int64)v5;
  if ( !v5
    || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
        *v5 = 1953657685LL,
        Pool2 = (__int64)(v5 + 2),
        v5 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v1 + 1),
      0x74727355uLL);
  }
  return (PVOID)Pool2;
}
