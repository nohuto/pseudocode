/*
 * XREFs of RIMIDEResetPointerDeviceMaxCount
 * Callers:
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 */

__int64 __fastcall RIMIDEResetPointerDeviceMaxCount(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // r13
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  SIZE_T v7; // r14
  int v8; // esi
  int v9; // eax
  PVOID UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // r14
  _QWORD *v11; // rax
  ULONG v12; // edx
  POOL_FLAGS v13; // r10
  char v14; // r12
  __int64 Pool2; // r14
  _QWORD v17[2]; // [rsp+20h] [rbp-99h] BYREF
  __m128i BackTrace[14]; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int64 v19; // [rsp+120h] [rbp+67h] BYREF
  ULONG Tag; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+130h] [rbp+77h] BYREF
  __int64 v22; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0;
  if ( (a1[90] & 0x2000) == 0 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 533);
  }
  if ( !a1[192] )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 534);
  }
  if ( !a2 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
  }
  v5 = a2 + 1;
  if ( a1[6] != 7 )
  {
    v5 = a2;
  }
  RIMCmFreePointerDeviceContacts((__int64)a1);
  if ( (int)RIMCmAllocPointerDeviceContacts((__int64)a1, 0x6A6E6952u) < 0 )
  {
    goto LABEL_36;
  }
  v6 = gpLeakTrackingAllocator;
  v7 = 8 * v5;
  v22 = 8 * v5;
  Tag = 2020635474;
  v8 = 0;
  v21 = 260LL;
  v9 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v9 != 1 )
    {
      if ( v9 == 2 )
      {
        v19 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2020635474, &v19) )
        {
          v17[0] = &v21;
          v17[1] = &Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                             (__int64)v6,
                                                                                             (__int64)v17,
                                                                                             (SIZE_T *)&v22);
          goto LABEL_30;
        }
        v14 = 0;
        if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
        {
          v7 += 16LL;
          v14 = 1;
          v22 = v7;
        }
        Pool2 = (__int64)ExAllocatePool2(v13, v7, v12);
        if ( !Pool2 )
        {
          goto LABEL_35;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v14 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v6,
                 (unsigned __int64 *)Pool2,
                 v19,
                 BackTrace) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (PVOID)(Pool2 + 16);
            goto LABEL_30;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v6,
                    Pool2,
                    v19,
                    BackTrace) )
        {
          goto LABEL_33;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
LABEL_35:
      RIMCmFreePointerDeviceContacts((__int64)a1);
LABEL_36:
      v8 = 1;
      goto LABEL_37;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x78707352u)
      || v7 + 16 < v7 )
    {
      goto LABEL_35;
    }
    v11 = ExAllocatePool2((POOL_FLAGS)(v21 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v11;
    if ( !v11
      || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
          *v11 = 2020635474LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v11 + 2,
          v11 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v6 + 1),
        0x78707352uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = ExAllocatePool2(
                                                                                       POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                       8 * v5,
                                                                                       'xpsR');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
  }
LABEL_30:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_35;
  }
LABEL_33:
  a1[192] = v5;
LABEL_37:
  LOBYTE(v2) = v8 == 0;
  return v2;
}
