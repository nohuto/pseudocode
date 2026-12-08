/*
 * XREFs of ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 * Callers:
 *     HMAllocObjectEx
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

PVOID __fastcall HMAllocateUserOrIsolatedType(SIZE_T NumberOfBytes, __int16 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v4; // rdi
  unsigned __int64 v5; // rsi
  int v6; // eax
  __int64 Pool2; // rbx
  _QWORD *v9; // rax
  POOL_FLAGS v10; // r10
  char v11; // r14
  __int64 v12; // [rsp+20h] [rbp-79h] BYREF
  SIZE_T v13; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-69h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-59h] BYREF
  ULONG Tag; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v17; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = NumberOfBytes;
  if ( (a2 & 0x200) == 0 )
  {
    v4 = gpLeakTrackingAllocator;
    v12 = 260LL;
    v13 = NumberOfBytes;
    v5 = *((unsigned int *)&unk_1C0239D68 + 6 * a3);
    v6 = *(_DWORD *)gpLeakTrackingAllocator;
    Tag = *((_DWORD *)&unk_1C0239D68 + 6 * a3);
    switch ( v6 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, v5);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v4 + 14);
        }
        return (PVOID)Pool2;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, v5)
          && v3 + 16 >= v3 )
        {
          v9 = ExAllocatePool2((POOL_FLAGS)(v12 & 0xFFFFFFFFFFFFFFFDuLL), v3 + 16, Tag);
          Pool2 = (__int64)v9;
          if ( !v9
            || (_InterlockedIncrement64((volatile signed __int64 *)v4 + 14),
                *v9 = v5,
                Pool2 = (__int64)(v9 + 2),
                v9 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v4 + 1),
              v5);
          }
          return (PVOID)Pool2;
        }
        return 0LL;
      case 2:
        v17 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, v5, &v17) )
        {
          v14[0] = &v12;
          v14[1] = &Tag;
          return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                   (__int64)v4,
                   (__int64)v14,
                   &v13);
        }
        v11 = 0;
        if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
        {
          v3 += 16LL;
          v11 = 1;
          v13 = v3;
        }
        Pool2 = (__int64)ExAllocatePool2(v10, v3, v5);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v4 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v11 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v4,
                   (unsigned __int64 *)Pool2,
                   v17,
                   BackTrace) )
            {
              Pool2 += 16LL;
              return (PVOID)Pool2;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v4,
                      Pool2,
                      v17,
                      BackTrace) )
          {
            return (PVOID)Pool2;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v4 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    return 0LL;
  }
  return HMAllocateIsolatedType(a3);
}
