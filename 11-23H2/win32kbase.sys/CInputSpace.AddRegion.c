/*
 * XREFs of ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     NtConfigureInputSpace
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CInputSpace::AddRegion(
        CInputSpace *this,
        const struct CInputSpaceRegion *a2,
        struct CInputSpaceRegion **a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  int v7; // eax
  unsigned __int64 *Pool2; // rbx
  __int64 v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  CInputSpace **v12; // rcx
  unsigned __int64 *v14; // rax
  POOL_FLAGS v15; // r10
  __int64 v16; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v17; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+77h] BYREF
  unsigned __int64 v21; // [rsp+128h] [rbp+7Fh] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  v6 = gpLeakTrackingAllocator;
  Tag = 1866690121;
  v16 = 260LL;
  v17 = 728LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x2D8uLL, 'oCnI');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
    goto LABEL_6;
  }
  if ( v7 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6F436E49u) )
    {
      return 3221225495LL;
    }
    v14 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), 0x2E8uLL, Tag);
    Pool2 = v14;
    if ( !v14
      || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
          *v14 = 1866690121LL,
          Pool2 = v14 + 2,
          v14 == (unsigned __int64 *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v6 + 1),
        0x6F436E49uLL);
    }
LABEL_6:
    if ( Pool2 )
    {
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  if ( v7 != 2 )
  {
    return 3221225495LL;
  }
  v21 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1866690121, &v21) )
  {
    v18[0] = &v16;
    v18[1] = &Tag;
    Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v6,
                                  (__int64)v18,
                                  &v17);
    goto LABEL_6;
  }
  Pool2 = (unsigned __int64 *)ExAllocatePool2(v15, 0x2E8uLL, 'oCnI');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v6,
           Pool2,
           v21,
           BackTrace) )
    {
      Pool2 += 2;
      goto LABEL_6;
    }
LABEL_26:
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
    return 3221225495LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v6,
          (__int64)Pool2,
          v21,
          BackTrace) )
  {
    goto LABEL_26;
  }
LABEL_7:
  v9 = 5LL;
  v10 = Pool2 + 2;
  do
  {
    *v10 = *(_OWORD *)a2;
    v10[1] = *((_OWORD *)a2 + 1);
    v10[2] = *((_OWORD *)a2 + 2);
    v10[3] = *((_OWORD *)a2 + 3);
    v10[4] = *((_OWORD *)a2 + 4);
    v10[5] = *((_OWORD *)a2 + 5);
    v10[6] = *((_OWORD *)a2 + 6);
    v10 += 8;
    v11 = *((_OWORD *)a2 + 7);
    a2 = (const struct CInputSpaceRegion *)((char *)a2 + 128);
    *(v10 - 1) = v11;
    --v9;
  }
  while ( v9 );
  *v10 = *(_OWORD *)a2;
  v10[1] = *((_OWORD *)a2 + 1);
  v10[2] = *((_OWORD *)a2 + 2);
  v10[3] = *((_OWORD *)a2 + 3);
  *((_QWORD *)v10 + 8) = *((_QWORD *)a2 + 8);
  v12 = (CInputSpace **)*((_QWORD *)this + 183);
  if ( *v12 != (CInputSpace *)((char *)this + 1456) )
  {
    __fastfail(3u);
  }
  *Pool2 = (unsigned __int64)this + 1456;
  Pool2[1] = (unsigned __int64)v12;
  *v12 = (CInputSpace *)Pool2;
  *((_QWORD *)this + 183) = Pool2;
  ++*((_DWORD *)this + 363);
  if ( a3 )
  {
    *a3 = (struct CInputSpaceRegion *)(Pool2 + 2);
  }
  return 0LL;
}
