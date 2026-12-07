/*
 * XREFs of ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 *     ?CTouchProcessorLocked@CTouchProcessor@@QEAAHXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

struct tagCPointerCoalesceInfo *__fastcall CTouchProcessor::GetCoalesceInfo(struct _KTHREAD **this, unsigned int a2)
{
  __int64 v2; // r14
  unsigned __int64 v4; // r15
  unsigned int v5; // eax
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  SIZE_T v7; // rbx
  int v8; // eax
  __int64 Pool2; // rbx
  _QWORD *v10; // rax
  ULONG v11; // edx
  POOL_FLAGS v12; // r10
  char v13; // r12
  _QWORD v15[2]; // [rsp+20h] [rbp-99h] BYREF
  __m128i BackTrace[14]; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int64 v17; // [rsp+120h] [rbp+67h] BYREF
  ULONG Tag; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+130h] [rbp+77h] BYREF
  SIZE_T v20; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = a2;
  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLocked(this) )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9130);
  }
  if ( !(_DWORD)v2 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9131);
  }
  v4 = (unsigned __int64)(this + 19);
  *((_DWORD *)this + 39) = 0;
  if ( *((_DWORD *)this + 38) < (unsigned int)v2 )
  {
    CTouchProcessor::CleanupCoalesceInfo((CTouchProcessor *)this);
    if ( (_DWORD)v2 )
    {
      v5 = 16 * v2;
      if ( (unsigned __int64)(16 * v2) <= 0xFFFFFFFF )
      {
        if ( v5 )
        {
          v6 = gpLeakTrackingAllocator;
          v7 = v5;
          Tag = 1885631317;
          v19 = 260LL;
          v8 = *(_DWORD *)gpLeakTrackingAllocator;
          v20 = v7;
          switch ( v8 )
          {
            case 0:
              Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v7, 'pdsU');
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
              }
              goto LABEL_32;
            case 1:
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x70647355u)
                && v7 + 16 >= v7 )
              {
                v10 = ExAllocatePool2((POOL_FLAGS)(v19 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
                Pool2 = (__int64)v10;
                if ( !v10
                  || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
                      *v10 = 1885631317LL,
                      Pool2 = (__int64)(v10 + 2),
                      v10 == (_QWORD *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v6 + 1),
                    0x70647355uLL);
                }
                goto LABEL_32;
              }
              break;
            case 2:
              v17 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1885631317, &v17) )
              {
                v15[0] = &v19;
                v15[1] = &Tag;
                Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                   (__int64)v6,
                                   (__int64)v15,
                                   &v20);
LABEL_32:
                this[20] = (struct _KTHREAD *)Pool2;
                *(_DWORD *)v4 = v2;
                return (struct tagCPointerCoalesceInfo *)(v4 & -(__int64)(this[20] != 0LL));
              }
              v13 = 0;
              if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
              {
                v7 += 16LL;
                v13 = 1;
                v20 = v7;
              }
              Pool2 = (__int64)ExAllocatePool2(v12, v7, v11);
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
                if ( v13 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                         (__int64)v6,
                         (unsigned __int64 *)Pool2,
                         v17,
                         BackTrace) )
                  {
                    Pool2 += 16LL;
                    goto LABEL_32;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                            (__int64)v6,
                            Pool2,
                            v17,
                            BackTrace) )
                {
                  goto LABEL_32;
                }
                _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
              }
              break;
          }
          Pool2 = 0LL;
          goto LABEL_32;
        }
      }
    }
  }
  return (struct tagCPointerCoalesceInfo *)(v4 & -(__int64)(this[20] != 0LL));
}
