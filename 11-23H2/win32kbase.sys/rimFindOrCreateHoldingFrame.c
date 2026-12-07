/*
 * XREFs of rimFindOrCreateHoldingFrame
 * Callers:
 *     RIMStartPointerDeviceFrame
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimFindHoldingFrame
 */

unsigned __int64 *__fastcall rimFindOrCreateHoldingFrame(__int64 a1, __int64 a2)
{
  unsigned __int64 *result; // rax
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  int v6; // eax
  unsigned __int64 *Pool2; // rbx
  unsigned __int64 *v8; // rax
  POOL_FLAGS v9; // r10
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v13; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+77h] BYREF
  unsigned __int64 v17; // [rsp+128h] [rbp+7Fh] BYREF

  result = rimFindHoldingFrame(a1, a2);
  if ( !result )
  {
    v5 = gpLeakTrackingAllocator;
    v13 = 88LL;
    Tag = 1718121298;
    v12 = 260LL;
    v6 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x58uLL, 'fhsR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
      }
      goto LABEL_17;
    }
    if ( v6 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x66687352u) )
      {
        v8 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v12 & 0xFFFFFFFFFFFFFFFDuLL), 0x68uLL, Tag);
        Pool2 = v8;
        if ( !v8
          || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
              *v8 = 1718121298LL,
              Pool2 = v8 + 2,
              v8 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v5 + 1),
            0x66687352uLL);
        }
LABEL_17:
        if ( Pool2 )
        {
          goto LABEL_20;
        }
        return Pool2;
      }
    }
    else if ( v6 == 2 )
    {
      v17 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1718121298, &v17) )
      {
        v14[0] = &v12;
        v14[1] = &Tag;
        Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                      (__int64)v5,
                                      (__int64)v14,
                                      &v13);
        goto LABEL_17;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(v9, 0x68uLL, 'fhsR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v5,
                 (__int64)Pool2,
                 v17,
                 BackTrace) )
          {
LABEL_20:
            Pool2[3] = *(_QWORD *)(a2 + 16);
            v10 = (_QWORD *)(a1 + 728);
            v11 = *(_QWORD *)(a1 + 728);
            if ( *(_QWORD *)(v11 + 8) != a1 + 728 )
            {
              __fastfail(3u);
            }
            *Pool2 = v11;
            Pool2[1] = (unsigned __int64)v10;
            *(_QWORD *)(v11 + 8) = Pool2;
            *v10 = Pool2;
            return Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v5,
                    Pool2,
                    v17,
                    BackTrace) )
        {
          Pool2 += 2;
          goto LABEL_17;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
    }
    return 0LL;
  }
  return result;
}
