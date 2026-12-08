/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
        __int64 a1,
        SIZE_T a2,
        unsigned int a3,
        __m128i *a4)
{
  int v4; // eax
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  PVOID result; // rax
  _QWORD *Pool2; // rax
  __int64 v11; // rdi
  char v12; // bp
  __m128i v13; // [rsp+20h] [rbp-C8h] BYREF
  __m128i BackTrace[11]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+F0h] [rbp+8h] BYREF
  SIZE_T v16; // [rsp+F8h] [rbp+10h] BYREF

  v16 = a2;
  v4 = *(_DWORD *)a1;
  v6 = a3;
  v7 = a2;
  if ( *(_DWORD *)a1 )
  {
    if ( v4 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)a1,
             a3)
        && v7 + 16 >= v7 )
      {
        Pool2 = ExAllocatePool2(
                  (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFCuLL | 1),
                  v7 + 16,
                  *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
        v11 = (__int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(a1 + 112)),
              *Pool2 = v6,
              v11 = (__int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(a1 + 8),
            v6);
        }
        return (PVOID)v11;
      }
    }
    else if ( v4 == 2 )
    {
      v15 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              (NSInstrumentation::CLeakTrackingAllocator *)a1,
              a3,
              &v15) )
      {
        v13 = *a4;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                 a1,
                 (__int64)&v13,
                 &v16);
      }
      v12 = 0;
      if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
      {
        v7 += 16LL;
        v12 = 1;
        v16 = v7;
      }
      v11 = (__int64)ExAllocatePool2(
                       (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFCuLL | 1),
                       v7,
                       *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
      if ( v11 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 128));
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v12 && (unsigned __int64)(v11 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 a1,
                 (unsigned __int64 *)v11,
                 v15,
                 BackTrace) )
          {
            return (PVOID)(v11 + 16);
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    a1,
                    v11,
                    v15,
                    BackTrace) )
        {
          return (PVOID)v11;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v11);
      }
    }
    return 0LL;
  }
  result = ExAllocatePool2(
             (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFCuLL | 1),
             a2,
             *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
