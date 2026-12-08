/*
 * XREFs of ?HashTableAllocator@@YAPEAX_KPEAX@Z
 * Callers:
 *     ?AddActivationObjectToHashTable@CActivationObjectManager@@AEAAJPEAVCActivationObject@@@Z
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

PVOID __fastcall HashTableAllocator(SIZE_T NumberOfBytes, void *a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  __int64 Pool2; // rbx
  _QWORD *v7; // rax
  POOL_FLAGS v8; // r10
  char v9; // si
  SIZE_T v10[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v14; // [rsp+120h] [rbp+77h] BYREF
  __int64 v15; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = gpLeakTrackingAllocator;
  Tag = 1987330371;
  v3 = NumberOfBytes;
  v15 = 260LL;
  v10[0] = NumberOfBytes;
  v4 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, 'vtAC');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
    return (PVOID)Pool2;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v14 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1987330371, &v14) )
      {
        v11[0] = &v15;
        v11[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                 (__int64)v2,
                 (__int64)v11,
                 v10);
      }
      v9 = 0;
      if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
      {
        v3 += 16LL;
        v9 = 1;
        v10[0] = v3;
      }
      Pool2 = (__int64)ExAllocatePool2(v8, v3, 'vtAC');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v9 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v2,
                 (unsigned __int64 *)Pool2,
                 v14,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v2,
                    Pool2,
                    v14,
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
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76744143u)
    || v3 + 16 < v3 )
  {
    return 0LL;
  }
  v7 = ExAllocatePool2((POOL_FLAGS)(v15 & 0xFFFFFFFFFFFFFFFDuLL), v3 + 16, Tag);
  Pool2 = (__int64)v7;
  if ( !v7
    || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
        *v7 = 1987330371LL,
        Pool2 = (__int64)(v7 + 2),
        v7 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v2 + 1),
      0x76744143uLL);
  }
  return (PVOID)Pool2;
}
