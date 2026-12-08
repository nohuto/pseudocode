/*
 * XREFs of Win32AllocPool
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
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

PVOID __fastcall Win32AllocPool(SIZE_T NumberOfBytes, ULONG a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  int v5; // eax
  __int64 Pool2; // rbx
  _QWORD *v8; // rax
  char v9; // r14
  _QWORD v10[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v12; // [rsp+100h] [rbp+67h] BYREF
  ULONG Tag; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v14; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v15; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = gpLeakTrackingAllocator;
  v3 = NumberOfBytes;
  v4 = a2;
  Tag = a2;
  v14 = 260LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v15 = NumberOfBytes;
  if ( !v5 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, a2);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
    return (PVOID)Pool2;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      v12 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, a2, &v12) )
      {
        v10[0] = &v14;
        v10[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                 (__int64)v2,
                 (__int64)v10,
                 &v15);
      }
      v9 = 0;
      if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
      {
        v3 += 16LL;
        v9 = 1;
        v15 = v3;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v3, v4);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v9 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v2,
                 (unsigned __int64 *)Pool2,
                 v12,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v2,
                    Pool2,
                    v12,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, a2) || v3 + 16 < v3 )
  {
    return 0LL;
  }
  v8 = ExAllocatePool2((POOL_FLAGS)(v14 | 2), v3 + 16, Tag);
  Pool2 = (__int64)v8;
  if ( !v8
    || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
        *v8 = v4,
        Pool2 = (__int64)(v8 + 2),
        v8 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v2 + 1),
      v4);
  }
  return (PVOID)Pool2;
}
