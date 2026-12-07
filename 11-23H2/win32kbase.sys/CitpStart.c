/*
 * XREFs of ?CitpStart@@YAJXZ
 * Callers:
 *     ?CitpInitialize@@YAJPEBG@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextInitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpIsInteractiveSession@@YAEXZ
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CitpStart(__int64 a1)
{
  unsigned int v1; // edi
  NSInstrumentation::CLeakTrackingAllocator *v2; // rsi
  int v3; // eax
  __int64 v4; // rdx
  __int64 Pool2; // rbx
  struct _CIT_IMPACT_CONTEXT *v6; // rsi
  const char *v7; // rdx
  int v8; // r14d
  __int16 BootId; // ax
  _QWORD *v11; // rax
  POOL_FLAGS v12; // r10
  _QWORD v13[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v16; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v18; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = 0;
  if ( byte_1C028BD01 )
  {
    return (unsigned int)-1073741431;
  }
  if ( !CitpIsInteractiveSession(a1) )
  {
    return (unsigned int)-1073741637;
  }
  v2 = gpLeakTrackingAllocator;
  v17 = 260LL;
  Tag = 1231254357;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  v4 = 312LL;
  v18 = 312LL;
  if ( !v3 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x138uLL, 'IcsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
    goto LABEL_6;
  }
  if ( v3 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x49637355u) )
    {
      goto LABEL_30;
    }
    v11 = ExAllocatePool2((POOL_FLAGS)(v17 & 0xFFFFFFFFFFFFFFFDuLL), 0x148uLL, Tag);
    Pool2 = (__int64)v11;
    if ( !v11
      || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
          *v11 = 1231254357LL,
          Pool2 = (__int64)(v11 + 2),
          v11 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v2 + 1),
        0x49637355uLL);
    }
LABEL_6:
    v6 = (struct _CIT_IMPACT_CONTEXT *)Pool2;
    if ( Pool2 )
    {
      goto LABEL_7;
    }
LABEL_30:
    v1 = -1073741670;
    CitpLogFailureWorker(3221225626LL, (const char *)v4);
    return v1;
  }
  if ( v3 != 2 )
  {
    goto LABEL_30;
  }
  v16 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1231254357, &v16) )
  {
    v13[0] = &v17;
    v13[1] = &Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v2,
                       (__int64)v13,
                       &v18);
    goto LABEL_6;
  }
  Pool2 = (__int64)ExAllocatePool2(v12, 0x148uLL, 'IcsU');
  if ( !Pool2 )
  {
    goto LABEL_30;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v2,
           (unsigned __int64 *)Pool2,
           v16,
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_6;
    }
LABEL_29:
    _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_30;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v2,
          Pool2,
          v16,
          BackTrace) )
  {
    goto LABEL_29;
  }
  v6 = (struct _CIT_IMPACT_CONTEXT *)Pool2;
LABEL_7:
  CitpContextInitialize((struct _CIT_IMPACT_CONTEXT *)Pool2);
  v8 = CitpContextTrackingDataStart((struct _CIT_IMPACT_CONTEXT *)Pool2, v7);
  if ( v8 < 0 )
  {
    CitpContextCleanup(v6);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v6);
    return (unsigned int)v8;
  }
  else
  {
    BootId = SharedUserData.BootId;
    if ( SharedUserData.BootId > 0xFFFF )
    {
      BootId = -1;
    }
    *(_WORD *)(Pool2 + 116) = BootId;
    xmmword_1C028BD20 = (struct _CIT_IMPACT_CONTEXT *)Pool2;
  }
  return v1;
}
