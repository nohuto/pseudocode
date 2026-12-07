/*
 * XREFs of ?Initialize@CActivationObjectManager@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RegisterCoreMsgProviderPreferences
 */

__int64 CActivationObjectManager::Initialize(void)
{
  NSInstrumentation::CLeakTrackingAllocator *v0; // rsi
  unsigned int v1; // edi
  int v2; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *Pool2; // rax
  POOL_FLAGS v6; // r10
  _QWORD v7[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v10; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v12; // [rsp+128h] [rbp+7Fh] BYREF

  v0 = gpLeakTrackingAllocator;
  v1 = 0;
  Tag = 1835491669;
  v11 = 260LL;
  v2 = *(_DWORD *)gpLeakTrackingAllocator;
  v12 = 40LL;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6D676155u) )
      {
        Pool2 = ExAllocatePool2((POOL_FLAGS)(v11 & 0xFFFFFFFFFFFFFFFDuLL), 0x38uLL, Tag);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)v0 + 14),
              *Pool2 = 1835491669LL,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v0 + 1),
            0x6D676155uLL);
        }
        goto LABEL_20;
      }
    }
    else if ( v2 == 2 )
    {
      v10 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1835491669, &v10) )
      {
        v7[0] = &v11;
        v7[1] = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v0,
                                                                                                    (__int64)v7,
                                                                                                    &v12);
        goto LABEL_20;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v6,
                                                                                                  0x38uLL,
                                                                                                  'mgaU');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v0 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v0,
                 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v10,
                 BackTrace) )
          {
            goto LABEL_3;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v0,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v10,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_20;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v0 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
LABEL_24:
    unk_1C0286808 = 0LL;
    return (unsigned int)-1073741801;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              0x28uLL,
                                                                                              'mgaU');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v0 + 14);
  }
LABEL_20:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_24;
  }
LABEL_3:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = 0LL;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = 0LL;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) = 0LL;
  *(_DWORD *)(ExActivationObjectType + 92LL) = 983043;
  *(_QWORD *)(ExActivationObjectType + 104LL) = 80LL;
  *(_DWORD *)(ExActivationObjectType + 76LL) = 131073;
  *(_DWORD *)(ExActivationObjectType + 80LL) = 131074;
  *(_DWORD *)(ExActivationObjectType + 84LL) = 0x20000;
  *(_DWORD *)(ExActivationObjectType + 88LL) = 983043;
  *(_BYTE *)(ExActivationObjectType + 66LL) |= 0x10u;
  *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) = 0LL;
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) = 0;
  unk_1C0286808 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  RegisterCoreMsgProviderPreferences(
    10LL,
    1,
    2u,
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
    (__int64)&lambda_e0b5bc6a6e53c9aba0ac2786547e6048_::_lambda_invoker_cdecl_);
  if ( !unk_1C0286808 )
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
