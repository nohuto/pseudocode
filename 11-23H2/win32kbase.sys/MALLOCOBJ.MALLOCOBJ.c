/*
 * XREFs of ??0MALLOCOBJ@@QEAA@K@Z
 * Callers:
 *     EtwTraceTrappedAppContainerRender
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     EngSetLastError
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

MALLOCOBJ *__fastcall MALLOCOBJ::MALLOCOBJ(MALLOCOBJ *this)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rbx
  int v3; // eax
  PVOID Pool2; // rdi
  _QWORD *v5; // rax
  POOL_FLAGS v6; // r10
  __int64 v7; // rdi
  _QWORD v9[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v11; // [rsp+100h] [rbp+67h] BYREF
  ULONG Tag; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v14; // [rsp+118h] [rbp+7Fh] BYREF

  *(_QWORD *)this = 0LL;
  v1 = gpLeakTrackingAllocator;
  Tag = 1886221383;
  v13 = 260LL;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  v14 = 256LL;
  if ( !v3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x100uLL, 'pmtG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    goto LABEL_16;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      v11 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, &v11) )
      {
        v9[0] = &v13;
        v9[1] = &Tag;
        Pool2 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                  (__int64)v1,
                  (__int64)v9,
                  &v14);
        goto LABEL_16;
      }
      v7 = (__int64)ExAllocatePool2(v6, 0x110uLL, 'pmtG');
      if ( v7 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(v7 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v1,
                 v7,
                 v11,
                 BackTrace) )
          {
            *(_QWORD *)this = v7;
            return this;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v1,
                    (unsigned __int64 *)v7,
                    v11,
                    BackTrace) )
        {
          Pool2 = (PVOID)(v7 + 16);
          goto LABEL_16;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v7);
      }
    }
LABEL_21:
    *(_QWORD *)this = 0LL;
LABEL_22:
    EngSetLastError(8u);
    return this;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u) )
  {
    goto LABEL_21;
  }
  v5 = ExAllocatePool2((POOL_FLAGS)(v13 & 0xFFFFFFFFFFFFFFFDuLL), 0x110uLL, Tag);
  Pool2 = v5;
  if ( !v5
    || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
        *v5 = 1886221383LL,
        Pool2 = v5 + 2,
        v5 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v1 + 1),
      0x706D7447uLL);
  }
LABEL_16:
  *(_QWORD *)this = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_22;
  }
  return this;
}
