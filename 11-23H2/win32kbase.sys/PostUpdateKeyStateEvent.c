/*
 * XREFs of PostUpdateKeyStateEvent
 * Callers:
 *     ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 *     NtUserGetKeyState
 *     UpdateAsyncKeyState
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionPostUpdateKeyStateEvent
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     ProcessUpdateKeyStateEvent
 */

void __fastcall PostUpdateKeyStateEvent(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  __int64 v9; // rax
  _OWORD *v10; // rbx
  _DWORD *v11; // r14
  __int64 v12; // rax
  unsigned int v13; // ecx
  _DWORD *v14; // rdx
  _QWORD *Pool2; // rax
  POOL_FLAGS v16; // r10
  _QWORD v17[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v20; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v22; // [rsp+118h] [rbp+7Fh] BYREF

  if ( (*(_DWORD *)(a1 + 396) & 1) == 0 || *(struct tagTHREADINFO **)(a1 + 104) == gptiRit )
  {
    return;
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v2 = a1 + 204;
    v3 = SGDGetUserSessionState(a1);
    ProcessUpdateKeyStateEvent(a1, (char *)(v3 + 13992), (_BYTE *)v2);
LABEL_5:
    *(_OWORD *)v2 = 0LL;
    *(_OWORD *)(v2 + 16) = 0LL;
    *(_DWORD *)(a1 + 396) &= ~1u;
    return;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(v4 + 96) == 4 )
  {
    v10 = *(_OWORD **)(v4 + 32);
    v11 = v10 + 4;
    v12 = SGDGetUserSessionState(a1);
    v2 = a1 + 204;
    v13 = 0;
    v14 = (_DWORD *)(a1 + 204);
    *v10 = *(_OWORD *)(v12 + 13992);
    v10[1] = *(_OWORD *)(v12 + 14008);
    v10[2] = *(_OWORD *)(v12 + 14024);
    v10[3] = *(_OWORD *)(v12 + 14040);
    do
    {
      ++v13;
      *v11++ |= *v14++;
    }
    while ( v13 < 8 );
    if ( qword_1C028D588 )
    {
      qword_1C028D588(*(_QWORD *)(a1 + 104), 8256LL);
    }
    goto LABEL_5;
  }
  v5 = gpLeakTrackingAllocator;
  Tag = 1936421717;
  v21 = 260LL;
  v22 = 96LL;
  v6 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v6 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x736B7355u) )
      {
        return;
      }
      Pool2 = ExAllocatePool2((POOL_FLAGS)(v21 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
            *Pool2 = 1936421717LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v5 + 1),
          0x736B7355uLL);
      }
      goto LABEL_11;
    }
    if ( v6 != 2 )
    {
      return;
    }
    v20 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936421717, &v20) )
    {
      v17[0] = &v21;
      v17[1] = &Tag;
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                  (__int64)v5,
                                                                                                  (__int64)v17,
                                                                                                  &v22);
      goto LABEL_11;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                v16,
                                                                                                0x70uLL,
                                                                                                'sksU');
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      return;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF) + 16 >= 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
             (__int64)v5,
             UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
             v20,
             BackTrace) )
      {
LABEL_12:
        v9 = SGDGetUserSessionState(v7);
        v2 = a1 + 204;
        *(_OWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = *(_OWORD *)(v9 + 13992);
        *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = *(_OWORD *)(v9 + 14008);
        *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) = *(_OWORD *)(v9 + 14024);
        *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 48) = *(_OWORD *)(v9 + 14040);
        *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 64) = *(_OWORD *)(a1 + 204);
        *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 80) = *(_OWORD *)(a1 + 220);
        if ( !(unsigned int)ApiSetEditionPostUpdateKeyStateEvent(
                              a1,
                              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(
            gpLeakTrackingAllocator,
            (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
          return;
        }
        goto LABEL_5;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                (__int64)v5,
                (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                v20,
                BackTrace) )
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
      goto LABEL_11;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              0x60uLL,
                                                                                              'sksU');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
  }
LABEL_11:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_12;
  }
}
