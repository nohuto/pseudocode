/*
 * XREFs of ?SetDeadzonePalmTelemetry@RIMDeadzone@@QEAAJXZ
 * Callers:
 *     ?Initialize@RIMDeadzone@@QEAAJPEBUtagRIMDEADZONE@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall RIMDeadzone::SetDeadzonePalmTelemetry(RIMDeadzone *this)
{
  unsigned int v1; // esi
  NSInstrumentation::CLeakTrackingAllocator *v3; // rbx
  int v4; // eax
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  unsigned __int64 *Pool2; // rax
  POOL_FLAGS v7; // r10
  _QWORD v9[2]; // [rsp+20h] [rbp-89h] BYREF
  __m128i BackTrace[13]; // [rsp+30h] [rbp-79h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v12; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v14; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 7) )
  {
    v3 = gpLeakTrackingAllocator;
    Tag = 2053394514;
    v13 = 260LL;
    v14 = 12300LL;
    v4 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( *(_DWORD *)gpLeakTrackingAllocator )
    {
      if ( v4 != 1 )
      {
        if ( v4 != 2 )
        {
          return (unsigned int)-1073741801;
        }
        v12 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053394514, &v12) )
        {
          v9[0] = &v13;
          v9[1] = &Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v3, (__int64)v9, &v14);
          goto LABEL_17;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(v7, 0x301CuLL, 'zdPR');
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          return (unsigned int)-1073741801;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v3,
                 (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v12,
                 BackTrace) )
          {
LABEL_20:
            *(unsigned __int64 *)((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                + 4) = 0LL;
            *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0;
            memset(
              (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 2060,
              0,
              0x2800uLL);
            memset(
              (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 12,
              0,
              0x800uLL);
            *((_BYTE *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 12) = 0;
            *((_QWORD *)this + 7) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            return v1;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v3,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v12,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 2;
          goto LABEL_17;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        return (unsigned int)-1073741801;
      }
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A645052u) )
      {
        return (unsigned int)-1073741801;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v13 & 0xFFFFFFFFFFFFFFFDuLL), 0x301CuLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
            *Pool2 = 2053394514LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2 + 2,
            Pool2 == (unsigned __int64 *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v3 + 1),
          0x7A645052uLL);
      }
    }
    else
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x300CuLL, 'zdPR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
      }
    }
LABEL_17:
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      goto LABEL_20;
    }
    return (unsigned int)-1073741801;
  }
  return v1;
}
