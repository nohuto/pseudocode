/*
 * XREFs of ldevLoadInternal
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@W4_LDEVTYPE@@@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall ldevLoadInternal(unsigned int (__fastcall *a1)(__int64, __int64, __int128 *), int a2)
{
  __int64 v4; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  int v6; // eax
  __int64 Pool2; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  _QWORD *v14; // rax
  POOL_FLAGS v15; // r10
  __int64 v16; // [rsp+20h] [rbp-99h] BYREF
  __int128 v17; // [rsp+30h] [rbp-89h] BYREF
  SIZE_T v18[2]; // [rsp+40h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+50h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+130h] [rbp+77h] BYREF
  unsigned __int64 v21; // [rsp+138h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)(SGDGetSessionState() + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8), 16);
  v5 = gpLeakTrackingAllocator;
  Tag = 1986292807;
  v16 = 260LL;
  v18[0] = 904LL;
  v6 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x388uLL, 'vdlG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
    }
    goto LABEL_4;
  }
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      v21 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986292807, &v21) )
      {
        *(_QWORD *)&v17 = &v16;
        *((_QWORD *)&v17 + 1) = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v5,
                           (__int64)&v17,
                           v18);
        goto LABEL_4;
      }
      Pool2 = (__int64)ExAllocatePool2(v15, 0x398uLL, 'vdlG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v5,
                 Pool2,
                 v21,
                 BackTrace) )
          {
            v8 = Pool2;
            goto LABEL_5;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v5,
                    (unsigned __int64 *)Pool2,
                    v21,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_4;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_29:
    v8 = 0LL;
    goto LABEL_10;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76646C47u) )
  {
    goto LABEL_29;
  }
  v14 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), 0x398uLL, Tag);
  Pool2 = (__int64)v14;
  if ( !v14
    || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
        *v14 = 1986292807LL,
        Pool2 = (__int64)(v14 + 2),
        v14 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v5 + 1),
      0x76646C47uLL);
  }
LABEL_4:
  v8 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
LABEL_5:
  *(_DWORD *)(Pool2 + 60) = 0;
  *(_QWORD *)(Pool2 + 896) = Pool2 + 64;
  v17 = 0LL;
  if ( !a1(196865LL, 16LL, &v17) || !(unsigned int)ldevFillTable(Pool2, (int *)&v17) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    goto LABEL_29;
  }
  *(_DWORD *)(Pool2 + 24) = a2;
  *(_DWORD *)(Pool2 + 28) = 1;
  v9 = *(_QWORD *)(v4 + 1888);
  if ( v9 )
  {
    *(_QWORD *)(v9 + 8) = Pool2;
  }
  v10 = *(_QWORD *)(v4 + 1888);
  *(_QWORD *)(Pool2 + 8) = 0LL;
  *(_QWORD *)Pool2 = v10;
  *(_QWORD *)(v4 + 1888) = Pool2;
  *(_QWORD *)(Pool2 + 16) = 0LL;
LABEL_10:
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
  v11 = *(_ERESOURCE **)(v4 + 8);
  if ( v11 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v11);
    PsLeavePriorityRegion(v12);
  }
  return v8;
}
