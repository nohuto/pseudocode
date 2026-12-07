/*
 * XREFs of ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 * Callers:
 *     ?BeginDynamicAllocation@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N0@Z
 *     ?ReservePools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_K@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CBatchSharedMemoryPool::Create(
        struct DirectComposition::CBatchSharedMemoryPoolSet *a1,
        char a2,
        struct DirectComposition::CBatchSharedMemoryPool **a3)
{
  int v6; // r14d
  unsigned __int64 v7; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v8; // rcx
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rax
  unsigned __int64 *Pool2; // rbx
  PVOID v11; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v13; // rdi
  int v14; // eax
  unsigned __int64 *v15; // rax
  POOL_FLAGS v16; // r10
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h]
  PVOID Section; // [rsp+40h] [rbp-C0h] BYREF
  PVOID MappedBase; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v25; // [rsp+78h] [rbp-88h] BYREF
  __m128i BackTrace[10]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Tag; // [rsp+168h] [rbp+68h] BYREF

  Section = 0LL;
  MappedBase = 0LL;
  ViewSize = 0LL;
  LODWORD(v18) = 138412032;
  v23 = 4096LL;
  LODWORD(v17) = 4;
  v6 = MmCreateSection((__int64)&Section, 6LL, 0LL, (__int64)&v23, v17, v18, 0LL, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  v6 = MmMapViewInSessionSpace(Section, &MappedBase, &ViewSize);
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  if ( !a2 )
  {
    v13 = gpLeakTrackingAllocator;
    Tag = 1935819588;
    v22 = 260LL;
    v25 = 72LL;
    v14 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x48uLL, 'sbCD');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
      }
      goto LABEL_6;
    }
    if ( v14 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73624344u) )
      {
        v15 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v22 & 0xFFFFFFFFFFFFFFFDuLL), 0x58uLL, Tag);
        Pool2 = v15;
        if ( !v15
          || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
              *v15 = 1935819588LL,
              Pool2 = v15 + 2,
              v15 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v13 + 1),
            0x73624344uLL);
        }
        goto LABEL_6;
      }
    }
    else if ( v14 == 2 )
    {
      v21[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1935819588, v21) )
      {
        v21[0] = (unsigned __int64)&v22;
        v21[1] = (unsigned __int64)&Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v13, (__int64)v21, &v25);
        goto LABEL_5;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(v16, 0x58uLL, 'sbCD');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v13,
                 (__int64)Pool2,
                 v21[0],
                 BackTrace) )
          {
            goto LABEL_6;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v13,
                    Pool2,
                    v21[0],
                    BackTrace) )
        {
          Pool2 += 2;
          goto LABEL_6;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
    }
    Pool2 = 0LL;
    goto LABEL_6;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v8, v7, 0x48uLL, 0x73624344u);
LABEL_5:
  Pool2 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_6:
  if ( Pool2 )
  {
    v11 = MappedBase;
    Pool2[3] = (unsigned __int64)Section;
    Pool2[7] = (unsigned __int64)v11;
    Pool2[2] = (unsigned __int64)a1;
    *a3 = (struct DirectComposition::CBatchSharedMemoryPool *)Pool2;
    return (unsigned int)v6;
  }
  v6 = -1073741801;
LABEL_28:
  if ( MappedBase )
  {
    MmUnmapViewInSessionSpace(MappedBase);
  }
  if ( Section )
  {
    ObfDereferenceObject(Section);
  }
  return (unsigned int)v6;
}
