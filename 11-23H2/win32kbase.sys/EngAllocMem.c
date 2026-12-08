/*
 * XREFs of EngAllocMem
 * Callers:
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     EngCreateClip
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

PVOID __stdcall EngAllocMem(ULONG fl, ULONG cjMemSize, ULONG ulTag)
{
  unsigned __int64 v3; // rsi
  char v4; // r15
  ULONG v5; // edx
  size_t v6; // r14
  NSInstrumentation::CLeakTrackingAllocator *v7; // rdi
  int v8; // eax
  __int64 Pool2; // rbx
  int v10; // r15d
  __int64 v11; // rdi
  _ERESOURCE *v12; // rsi
  __int64 *v13; // rcx
  __int64 v14; // rdx
  _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  PVOID UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64; // rax
  _QWORD *v19; // rax
  SIZE_T v20; // r10
  char v21; // r12
  __int64 v22; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v23; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned __int64 v27; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = ulTag;
  v4 = fl;
  if ( cjMemSize - 1 > 0xFFFFFFDE )
  {
    return 0LL;
  }
  v5 = cjMemSize + 32;
  if ( v5 >= 0x2710000 )
  {
    return 0LL;
  }
  v6 = v5;
  if ( (fl & 2) == 0 )
  {
    v7 = gpLeakTrackingAllocator;
    Tag = ulTag;
    v22 = 260LL;
    v23 = v5;
    v8 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v5, ulTag);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v7 + 14);
      }
      goto LABEL_7;
    }
    if ( v8 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, ulTag)
        && v6 + 16 >= v6 )
      {
        v19 = ExAllocatePool2((POOL_FLAGS)(v22 | 2), v6 + 16, Tag);
        Pool2 = (__int64)v19;
        if ( !v19
          || (_InterlockedIncrement64((volatile signed __int64 *)v7 + 14),
              *v19 = v3,
              Pool2 = (__int64)(v19 + 2),
              v19 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v7 + 1),
            v3);
        }
        goto LABEL_7;
      }
      goto LABEL_40;
    }
    if ( v8 == 2 )
    {
      v27 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, ulTag, &v27) )
      {
        v24[0] = &v22;
        v24[1] = &Tag;
        UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                                                                           (__int64)v7,
                                                                                           (__int64)v24,
                                                                                           &v23);
        goto LABEL_19;
      }
      v21 = 0;
      if ( v6 < 0x1000 || (v6 & 0xFFF) != 0 )
      {
        v20 += 16LL;
        v21 = 1;
        v23 = v20;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v20, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v7 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v21 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v7,
                 (unsigned __int64 *)Pool2,
                 v27,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v7,
                    Pool2,
                    v27,
                    BackTrace) )
        {
          goto LABEL_7;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v7 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_40:
    Pool2 = 0LL;
    goto LABEL_7;
  }
  UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                                                                     gpLeakTrackingAllocator,
                                                                                     68LL,
                                                                                     v5,
                                                                                     ulTag);
LABEL_19:
  Pool2 = (__int64)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64;
LABEL_7:
  v10 = v4 & 1;
  if ( Pool2 )
  {
    if ( v10 )
    {
      memset((void *)Pool2, 0, v6);
    }
    v11 = *(_QWORD *)(SGDGetSessionState() + 24);
    *(_DWORD *)(Pool2 + 16) = 0;
    v12 = *(_ERESOURCE **)(v11 + 3216);
    if ( v12 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v12);
    }
    v13 = *(__int64 **)(v11 + 3208);
    if ( *v13 != v11 + 3200 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool2 = v11 + 3200;
    *(_QWORD *)(Pool2 + 8) = v13;
    *v13 = Pool2;
    *(_QWORD *)(v11 + 3208) = Pool2;
    v14 = *(_QWORD *)(v11 + 3216);
    if ( v14 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.MultiUserEngAllocListLock", v14);
      v15 = *(_ERESOURCE **)(v11 + 3216);
      if ( v15 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v15);
        PsLeavePriorityRegion(v16);
      }
    }
    Pool2 += 32LL;
  }
  return (PVOID)Pool2;
}
