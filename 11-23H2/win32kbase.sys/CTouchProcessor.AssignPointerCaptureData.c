/*
 * XREFs of ?AssignPointerCaptureData@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAUCPointerMsgData@@@Z
 * Callers:
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKKIH@Z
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
 */

void __fastcall CTouchProcessor::AssignPointerCaptureData(
        struct _KTHREAD **this,
        struct CInputPointerNode *a2,
        struct CPointerMsgData *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  int v10; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *Pool2; // rax
  POOL_FLAGS v13; // r10
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-99h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-89h] BYREF
  __m128i BackTrace[13]; // [rsp+40h] [rbp-79h] BYREF
  SIZE_T v20; // [rsp+120h] [rbp+67h] BYREF
  ULONG Tag; // [rsp+130h] [rbp+77h] BYREF
  unsigned __int64 v22; // [rsp+138h] [rbp+7Fh] BYREF

  v5 = 0LL;
  if ( this[5] != KeGetCurrentThread() )
  {
    LODWORD(v20) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10016);
  }
  if ( *((_QWORD *)a3 + 5) )
  {
    LODWORD(v20) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10017);
  }
  v6 = *((_DWORD *)a3 + 9);
  if ( (v6 & 1) == 0 )
  {
    if ( (v6 & 8) == 0 )
    {
      v7 = *((_QWORD *)a2 + 32);
      if ( (struct CInputPointerNode *)v7 != (struct CInputPointerNode *)((char *)a2 + 256) )
      {
        v5 = *((_QWORD *)a2 + 32);
        if ( (*(_DWORD *)(v7 + 36) & 0x80u) != 0 )
        {
          LODWORD(v20) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10033);
        }
      }
      if ( (*((_DWORD *)a3 + 9) & 2) == 0 && v5 && (*(_DWORD *)(v5 + 36) & 1) == 0 )
      {
        if ( !*(_QWORD *)(v5 + 40) )
        {
          LODWORD(v20) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10043);
        }
        v8 = *(_QWORD *)(v5 + 40);
        if ( v8 )
        {
          goto LABEL_38;
        }
      }
    }
    v9 = gpLeakTrackingAllocator;
    v17 = 260LL;
    Tag = 1131443029;
    v10 = *(_DWORD *)gpLeakTrackingAllocator;
    v20 = 312LL;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        if ( v10 != 2 )
        {
          return;
        }
        v22 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1131443029, &v22) )
        {
          v18[0] = &v17;
          v18[1] = &Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v9, (__int64)v18, &v20);
          goto LABEL_31;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v13,
                                                                                                    0x148uLL,
                                                                                                    'CpsU');
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          return;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v9,
                 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v22,
                 BackTrace) )
          {
            v8 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_35:
            *(_WORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) = *((_WORD *)a3 + 8);
            *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = *((_DWORD *)a3 + 7);
            v14 = (__int64 *)((char *)a2 + 240);
            v15 = *((_QWORD *)a2 + 30);
            if ( *(struct CInputPointerNode **)(v15 + 8) != (struct CInputPointerNode *)((char *)a2 + 240) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v15;
            *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) = v14;
            *(_QWORD *)(v15 + 8) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            *v14 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_38:
            *((_QWORD *)a3 + 5) = v8;
            if ( (*(_DWORD *)(v8 + 16))++ == -1 )
            {
              LODWORD(v20) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10066);
            }
            return;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v9,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v22,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_31;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        return;
      }
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x43707355u) )
      {
        return;
      }
      Pool2 = ExAllocatePool2((POOL_FLAGS)(v17 & 0xFFFFFFFFFFFFFFFDuLL), 0x148uLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
            *Pool2 = 1131443029LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v9 + 1),
          0x43707355uLL);
      }
    }
    else
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x138uLL,
                                                                                                  'CpsU');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
      }
    }
LABEL_31:
    v8 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      return;
    }
    goto LABEL_35;
  }
}
