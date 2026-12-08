/*
 * XREFs of ?Initialize@CCursorClip@@SAJXZ
 * Callers:
 *     InitializeInputComponents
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
 *     RegisterCoreMsgProviderPreferences
 */

__int64 CCursorClip::Initialize(void)
{
  NSInstrumentation::CLeakTrackingAllocator *v0; // rbx
  unsigned int v1; // esi
  int v2; // eax
  __int64 Pool2; // rdi
  _QWORD *v4; // rax
  POOL_FLAGS v5; // r10
  _QWORD v7[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v10; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v12; // [rsp+128h] [rbp+7Fh] BYREF

  v0 = gpLeakTrackingAllocator;
  v1 = 0;
  v11 = 260LL;
  Tag = 1919964227;
  v2 = *(_DWORD *)gpLeakTrackingAllocator;
  v12 = 288LL;
  if ( !v2 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x120uLL, 'rpTC');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v0 + 14);
    }
    goto LABEL_16;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      v10 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1919964227, &v10) )
      {
        v7[0] = &v11;
        v7[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v0,
                           (__int64)v7,
                           &v12);
        goto LABEL_16;
      }
      Pool2 = (__int64)ExAllocatePool2(v5, 0x130uLL, 'rpTC');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v0 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v0,
                 Pool2,
                 v10,
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v0,
                    (unsigned __int64 *)Pool2,
                    v10,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_16;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v0 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_21:
    gpCursorClip = 0LL;
    return (unsigned int)-1073741801;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x72705443u) )
  {
    goto LABEL_21;
  }
  v4 = ExAllocatePool2((POOL_FLAGS)(v11 & 0xFFFFFFFFFFFFFFFDuLL), 0x130uLL, Tag);
  Pool2 = (__int64)v4;
  if ( !v4
    || (_InterlockedIncrement64((volatile signed __int64 *)v0 + 14),
        *v4 = 1919964227LL,
        Pool2 = (__int64)(v4 + 2),
        v4 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v0 + 1),
      0x72705443uLL);
  }
LABEL_16:
  if ( !Pool2 )
  {
    goto LABEL_21;
  }
LABEL_19:
  *(_OWORD *)Pool2 = 0LL;
  *(_OWORD *)(Pool2 + 16) = 0LL;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_QWORD *)(Pool2 + 40) = 0LL;
  memset((void *)(Pool2 + 48), 0, 0xC8uLL);
  *(_QWORD *)(Pool2 + 248) = Pool2 + 48;
  *(_DWORD *)(Pool2 + 256) = 0;
  *(_QWORD *)(Pool2 + 264) = 0LL;
  *(_DWORD *)(Pool2 + 272) = 0;
  *(_WORD *)(Pool2 + 276) = 0;
  *(_QWORD *)(Pool2 + 280) = 0LL;
  gpCursorClip = (CCursorClip *)Pool2;
  RegisterCoreMsgProviderPreferences(
    0LL,
    0,
    2u,
    0LL,
    (__int64)lambda_0106af77700bc4a134663e8cc2385985_::_lambda_invoker_cdecl_);
  return v1;
}
