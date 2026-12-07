/*
 * XREFs of ?Initialize@CFrameIdGenerator@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Initialize@CInpLockGuard@@QEAAHXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CFrameIdGenerator::Initialize(__int64 a1)
{
  __int64 v1; // rax
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  __int64 v3; // rsi
  int v4; // r9d
  unsigned __int64 *Pool2; // rbx
  unsigned __int64 *v6; // rax
  POOL_FLAGS v7; // r10
  _QWORD v9[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v12; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v14; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = SGDGetUserSessionState(a1);
  v2 = gpLeakTrackingAllocator;
  Tag = 1885947971;
  v13 = 260LL;
  v3 = v1;
  v14 = 24LL;
  v4 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'piHC');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
    goto LABEL_16;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v12 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1885947971, &v12) )
      {
        v9[0] = &v13;
        v9[1] = &Tag;
        Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                      (__int64)v2,
                                      (__int64)v9,
                                      &v14);
        goto LABEL_16;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(v7, 0x28uLL, 'piHC');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v2,
                 (__int64)Pool2,
                 v12,
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v2,
                    Pool2,
                    v12,
                    BackTrace) )
        {
          Pool2 += 2;
          goto LABEL_16;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
    }
LABEL_21:
    Pool2 = 0LL;
    goto LABEL_22;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70694843u) )
  {
    goto LABEL_21;
  }
  v6 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v13 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, Tag);
  Pool2 = v6;
  if ( !v6
    || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
        *v6 = 1885947971LL,
        Pool2 = v6 + 2,
        v6 == (unsigned __int64 *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v2 + 1),
      0x70694843uLL);
  }
LABEL_16:
  if ( !Pool2 )
  {
    goto LABEL_21;
  }
LABEL_19:
  *(_DWORD *)Pool2 = 1;
  CInpLockGuard::Initialize((CInpLockGuard *)(Pool2 + 1));
LABEL_22:
  *(_QWORD *)(v3 + 16368) = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
