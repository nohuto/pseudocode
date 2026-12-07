/*
 * XREFs of ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callers:
 *     ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CSystemChannel::Create(
        struct DirectComposition::CConnection *a1,
        struct DirectComposition::CSystemChannel **a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  int v5; // eax
  unsigned __int64 *Pool2; // rbx
  int v7; // edi
  unsigned __int64 *v9; // rax
  POOL_FLAGS v10; // r10
  __int64 v11; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v12; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+77h] BYREF
  unsigned __int64 v16; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = gpLeakTrackingAllocator;
  Tag = 1668498244;
  v11 = 260LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v12 = 2800LL;
  if ( !v5 )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xAF0uLL, 'csCD');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
    goto LABEL_4;
  }
  if ( v5 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63734344u) )
    {
      return (unsigned int)-1073741801;
    }
    v9 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v11 & 0xFFFFFFFFFFFFFFFDuLL), 0xB00uLL, Tag);
    Pool2 = v9;
    if ( !v9
      || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
          *v9 = 1668498244LL,
          Pool2 = v9 + 2,
          v9 == (unsigned __int64 *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v2 + 1),
        0x63734344uLL);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
    return (unsigned int)-1073741801;
  }
  if ( v5 != 2 )
  {
    return (unsigned int)-1073741801;
  }
  v16 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668498244, &v16) )
  {
    v13[0] = &v11;
    v13[1] = &Tag;
    Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v2,
                                  (__int64)v13,
                                  &v12);
    goto LABEL_4;
  }
  Pool2 = (unsigned __int64 *)ExAllocatePool2(v10, 0xB00uLL, 'csCD');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v2,
           Pool2,
           v16,
           BackTrace) )
    {
      Pool2 += 2;
      goto LABEL_4;
    }
LABEL_22:
    _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
    return (unsigned int)-1073741801;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v2,
          (__int64)Pool2,
          v16,
          BackTrace) )
  {
    goto LABEL_22;
  }
LABEL_5:
  DirectComposition::CApplicationChannel::CApplicationChannel(
    (DirectComposition::CApplicationChannel *)Pool2,
    a1,
    0LL,
    0);
  Pool2[2] = 0LL;
  *Pool2 = (unsigned __int64)&DirectComposition::CSystemChannel::`vftable';
  v7 = DirectComposition::CApplicationChannel::Initialize((DirectComposition::CApplicationChannel *)Pool2, 0LL, 0LL);
  if ( v7 < 0 )
  {
    (*(void (__fastcall **)(unsigned __int64 *, __int64))(*Pool2 + 32))(Pool2, 1LL);
  }
  else
  {
    *a2 = (struct DirectComposition::CSystemChannel *)Pool2;
  }
  return (unsigned int)v7;
}
