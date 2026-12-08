/*
 * XREFs of ApplyPathModalityToCdsRegistryStore
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     DrvUpdateDisplayDriverParameters
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall ApplyPathModalityToCdsRegistryStore(__int64 a1)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  int v3; // eax
  __int64 Pool2; // rbx
  unsigned int v5; // r12d
  __int64 i; // rdi
  int updated; // esi
  unsigned int v8; // edx
  struct _devicemodeW *v9; // r14
  __int64 v10; // rcx
  __int64 j; // rcx
  _QWORD *v13; // rax
  POOL_FLAGS v14; // r10
  SIZE_T v15[2]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-89h] BYREF
  __m128i BackTrace[13]; // [rsp+50h] [rbp-79h] BYREF
  ULONG Tag; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int64 v19; // [rsp+140h] [rbp+77h] BYREF
  __int64 v20; // [rsp+148h] [rbp+7Fh] BYREF

  v1 = gpLeakTrackingAllocator;
  v20 = 260LL;
  Tag = 1936876615;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  v15[0] = 220LL;
  if ( !v3 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xDCuLL, 'srdG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    goto LABEL_4;
  }
  if ( v3 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u) )
    {
      goto LABEL_35;
    }
    v13 = ExAllocatePool2((POOL_FLAGS)(v20 & 0xFFFFFFFFFFFFFFFDuLL), 0xECuLL, Tag);
    Pool2 = (__int64)v13;
    if ( !v13
      || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
          *v13 = 1936876615LL,
          Pool2 = (__int64)(v13 + 2),
          v13 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v1 + 1),
        0x73726447uLL);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
LABEL_35:
    WdLogSingleEntry2(6LL, 220LL, a1);
    return 3221225626LL;
  }
  if ( v3 != 2 )
  {
    goto LABEL_35;
  }
  v19 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936876615, &v19) )
  {
    v16[0] = &v20;
    v16[1] = &Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v1,
                       (__int64)v16,
                       v15);
    goto LABEL_4;
  }
  Pool2 = (__int64)ExAllocatePool2(v14, 0xECuLL, 'srdG');
  if ( !Pool2 )
  {
    goto LABEL_35;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v1,
           (unsigned __int64 *)Pool2,
           v19,
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_4;
    }
LABEL_34:
    _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_35;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v1,
          Pool2,
          v19,
          BackTrace) )
  {
    goto LABEL_34;
  }
LABEL_5:
  v5 = 0;
  for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1264LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
    {
      v8 = 0;
      v9 = (struct _devicemodeW *)Pool2;
      if ( *(_WORD *)(a1 + 20) )
      {
        while ( 1 )
        {
          v10 = 296LL * v8;
          if ( *(_QWORD *)(v10 + a1 + 304) )
          {
            if ( !_bittest64((const signed __int64 *)(v10 + a1 + 56), 0x24u)
              && *(_DWORD *)(i + 240) == *(_DWORD *)(v10 + a1 + 72)
              && *(_DWORD *)(i + 244) == *(_DWORD *)(v10 + a1 + 76)
              && *(_DWORD *)(i + 248) == *(_DWORD *)(v10 + a1 + 80) )
            {
              break;
            }
          }
          if ( ++v8 >= *(unsigned __int16 *)(a1 + 20) )
          {
            goto LABEL_17;
          }
        }
        v9 = *(struct _devicemodeW **)(v10 + a1 + 304);
      }
LABEL_17:
      for ( j = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1264LL); ; j = *(_QWORD *)(j + 128) )
      {
        if ( !j )
        {
          updated = -1073741811;
          goto LABEL_39;
        }
        if ( j == i )
        {
          break;
        }
      }
      updated = DrvUpdateDisplayDriverParameters(
                  (struct tagGRAPHICS_DEVICE *)j,
                  v9,
                  v9 == (struct _devicemodeW *)Pool2,
                  0);
      if ( updated >= 0 )
      {
        continue;
      }
LABEL_39:
      WdLogSingleEntry4(2LL, i, a1, (__int64)v9, v9 == (struct _devicemodeW *)Pool2);
      v5 = updated;
    }
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  return v5;
}
