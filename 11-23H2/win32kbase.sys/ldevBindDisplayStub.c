/*
 * XREFs of ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 * Callers:
 *     ldevLoadDriver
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
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

struct _LDEV *__fastcall ldevBindDisplayStub(__int64 a1)
{
  __int64 v1; // rsi
  __int64 i; // rdi
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  int v4; // eax
  __int64 Pool2; // rbx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v10; // rax
  POOL_FLAGS v11; // r10
  __int64 v12; // [rsp+20h] [rbp-79h] BYREF
  ULONG *p_Tag; // [rsp+28h] [rbp-71h]
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v16; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v18; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  for ( i = *(_QWORD *)(v1 + 1888); i; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 32) & 8) != 0 )
    {
      ++*(_DWORD *)(i + 28);
      return (struct _LDEV *)i;
    }
  }
  v3 = gpLeakTrackingAllocator;
  Tag = 1986292807;
  v17 = 260LL;
  v18 = 904LL;
  v4 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x388uLL, 'vdlG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
    goto LABEL_8;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v16 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986292807, &v16) )
      {
        v12 = (__int64)&v17;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v3,
                           (__int64)&v12,
                           &v18);
        goto LABEL_8;
      }
      Pool2 = (__int64)ExAllocatePool2(v11, 0x398uLL, 'vdlG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v3,
                 (unsigned __int64 *)Pool2,
                 v16,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_8;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v3,
                    Pool2,
                    v16,
                    BackTrace) )
        {
          i = Pool2;
          goto LABEL_9;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76646C47u) )
  {
    return 0LL;
  }
  v10 = ExAllocatePool2((POOL_FLAGS)(v17 & 0xFFFFFFFFFFFFFFFDuLL), 0x398uLL, Tag);
  Pool2 = (__int64)v10;
  if ( !v10
    || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
        *v10 = 1986292807LL,
        Pool2 = (__int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v3 + 1),
      0x76646C47uLL);
  }
LABEL_8:
  i = Pool2;
  if ( !Pool2 )
  {
    return (struct _LDEV *)i;
  }
LABEL_9:
  v6 = *(_DWORD *)(Pool2 + 32);
  *(_DWORD *)(Pool2 + 60) = 0;
  *(_DWORD *)(Pool2 + 24) = 1;
  *(_DWORD *)(Pool2 + 32) = v6 | 0xA;
  *(_DWORD *)(Pool2 + 28) = 1;
  *(_QWORD *)(Pool2 + 896) = Pool2 + 64;
  p_Tag = (ULONG *)&unk_1C023A290;
  v12 = 0x1000030100LL;
  if ( !(unsigned int)ldevFillTable(Pool2, (int *)&v12) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    return 0LL;
  }
  v7 = *(_QWORD *)(v1 + 1888);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 8) = Pool2;
  }
  v8 = *(_QWORD *)(v1 + 1888);
  *(_QWORD *)(Pool2 + 8) = 0LL;
  *(_QWORD *)Pool2 = v8;
  *(_QWORD *)(v1 + 1888) = Pool2;
  return (struct _LDEV *)i;
}
