/*
 * XREFs of ?Initialize@CInputConfig@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0CInputConfig@@AEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RegisterCoreMsgProviderPreferences
 */

NTSTATUS CInputConfig::Initialize(void)
{
  _ERESOURCE *Pool2; // rax
  NTSTATUS result; // eax
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  int v3; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v5; // rax
  POOL_FLAGS v6; // r10
  _QWORD v7[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v10; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v12; // [rsp+128h] [rbp+7Fh] BYREF

  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  CInputConfig::slock = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  result = ExInitializeResourceLite(Pool2);
  if ( result >= 0 )
  {
    v2 = gpLeakTrackingAllocator;
    Tag = 1866690121;
    v11 = 260LL;
    v12 = 1512LL;
    v3 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x5E8uLL,
                                                                                                  'oCnI');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
      }
      goto LABEL_4;
    }
    if ( v3 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6F436E49u) )
      {
        v5 = ExAllocatePool2((POOL_FLAGS)(v11 & 0xFFFFFFFFFFFFFFFDuLL), 0x5F8uLL, Tag);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v5;
        if ( !v5
          || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
              *v5 = 1866690121LL,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v5 + 2),
              v5 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v2 + 1),
            0x6F436E49uLL);
        }
LABEL_4:
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          goto LABEL_5;
        }
      }
    }
    else if ( v3 == 2 )
    {
      v10 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1866690121, &v10) )
      {
        v7[0] = &v11;
        v7[1] = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v2,
                                                                                                    (__int64)v7,
                                                                                                    &v12);
        goto LABEL_4;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v6,
                                                                                                  0x5F8uLL,
                                                                                                  'oCnI');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v2,
                 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v10,
                 BackTrace) )
          {
LABEL_5:
            gpInputConfig = CInputConfig::CInputConfig((CInputConfig *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            if ( gpInputConfig )
            {
              RegisterCoreMsgProviderPreferences(
                6LL,
                0,
                1u,
                0LL,
                (__int64)lambda_ebe346d30a668a9733c532f644f5367b_::_lambda_invoker_cdecl_);
              return 0;
            }
            return STATUS_NO_MEMORY;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v2,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v10,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_4;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    gpInputConfig = 0LL;
    return STATUS_NO_MEMORY;
  }
  return result;
}
