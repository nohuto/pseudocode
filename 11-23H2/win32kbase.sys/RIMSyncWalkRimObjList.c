/*
 * XREFs of RIMSyncWalkRimObjList
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     RIMDirectPnpRemoveUserModeRimDevices
 *     RIMDirectStartUserModeRimDeviceClassNotifications
 *     RIMDirectStopUserModeRimDeviceClassNotifications
 *     RIMSetSystemInputMode
 *     RIMSetTestModeStatus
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
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMLockExclusive
 */

void __fastcall RIMSyncWalkRimObjList(__int64 a1, __int64 a2, void (__fastcall *a3)(unsigned __int64 *, __int64))
{
  int v3; // r12d
  __int64 v4; // rcx
  char *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v12; // rdi
  SIZE_T v13; // rbx
  int v14; // eax
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  __int64 i; // rax
  _QWORD *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 **v21; // r14
  __int64 v22; // r15
  unsigned __int64 *v23; // rsi
  unsigned __int64 *v24; // rdi
  char *v25; // rax
  POOL_FLAGS v26; // r10
  char v27; // si
  __int64 Pool2; // [rsp+28h] [rbp-A9h]
  unsigned __int64 v29[2]; // [rsp+38h] [rbp-99h] BYREF
  __int64 v30; // [rsp+48h] [rbp-89h] BYREF
  SIZE_T v31; // [rsp+50h] [rbp-81h] BYREF
  __m128i BackTrace[13]; // [rsp+58h] [rbp-79h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+7Fh] BYREF

  v3 = a1;
  if ( !*(_BYTE *)(SGDGetUserSessionState(a1) + 352) )
  {
    return;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
  v6 = 0;
  Pool2 = 0LL;
  v7 = SGDGetUserSessionState(v4);
  RIMLockExclusive((PULONG_PTR)(v7 + 240));
  v9 = *(__int64 **)(SGDGetUserSessionState(v8) + 304);
  if ( v9 != (__int64 *)(SGDGetUserSessionState(v10) + 304) )
  {
    do
    {
      if ( !*((_BYTE *)v9 + 64) && !*((_BYTE *)v9 + 65) )
      {
        ++v6;
      }
      v9 = (__int64 *)*v9;
    }
    while ( v9 != (__int64 *)(SGDGetUserSessionState(v11) + 304) );
    if ( v6 )
    {
      v12 = gpLeakTrackingAllocator;
      Tag = 1886221394;
      v30 = 260LL;
      v13 = 8LL * v6;
      v14 = *(_DWORD *)gpLeakTrackingAllocator;
      v31 = v13;
      switch ( v14 )
      {
        case 0:
          Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 8LL * v6, 'pmtR');
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
          }
          goto LABEL_11;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7452u)
            && v13 + 16 >= v13 )
          {
            v25 = (char *)ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), v13 + 16, Tag);
            Pool2 = (__int64)v25;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v25;
            if ( !v25
              || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v25 + 16,
                  *(_QWORD *)v25 = 1886221394LL,
                  Pool2 = (__int64)(v25 + 16),
                  v25 == (char *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v12 + 1),
                0x706D7452uLL);
            }
            goto LABEL_11;
          }
          break;
        case 2:
          v29[0] = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221394, v29) )
          {
            v29[0] = (unsigned __int64)&v30;
            v29[1] = (unsigned __int64)&Tag;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v12, (__int64)v29, &v31);
            Pool2 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            goto LABEL_11;
          }
          v27 = 0;
          if ( v13 < 0x1000 || (v13 & 0xFFF) != 0 )
          {
            v13 += 16LL;
            v27 = 1;
            v31 = v13;
          }
          Pool2 = (__int64)ExAllocatePool2(v26, v13, 'pmtR');
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( v27 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     (__int64)v12,
                     (unsigned __int64 *)Pool2,
                     v29[0],
                     BackTrace) )
              {
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)(Pool2 + 16);
LABEL_49:
                Pool2 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_11:
                v6 = 0;
                v15 = *(_QWORD **)(SGDGetUserSessionState(v11) + 304);
                for ( i = SGDGetUserSessionState(v16); v15 != (_QWORD *)(i + 304); i = SGDGetUserSessionState(v11) )
                {
                  v18 = v15 - 2;
                  if ( !*((_BYTE *)v15 + 64)
                    && !*((_BYTE *)v18 + 81)
                    && ObReferenceObjectByPointer(v15 - 2, 3u, ExRawInputManagerObjectType, 0) >= 0 )
                  {
                    v19 = v6++;
                    *(_QWORD *)&UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[8 * v19] = v18;
                  }
                  v15 = (_QWORD *)*v15;
                }
                goto LABEL_18;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        (__int64)v12,
                        Pool2,
                        v29[0],
                        BackTrace) )
            {
              goto LABEL_11;
            }
            _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
          }
          break;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
      goto LABEL_49;
    }
  }
LABEL_18:
  v20 = SGDGetUserSessionState(v11);
  *(_QWORD *)(v20 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v20 + 240), 0);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    v21 = (unsigned __int64 **)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    v22 = v6;
    do
    {
      v23 = *v21;
      v24 = *v21 + 95;
      if ( v3 == 1 )
      {
        RIMLockExclusive(v23 + 13);
        RIMLockExclusive(v24);
      }
      a3(v23, a2);
      if ( v3 == 1 )
      {
        v24[1] = 0LL;
        ExReleasePushLockExclusiveEx(v24, 0);
        KeLeaveCriticalRegion();
        v23[14] = 0LL;
        ExReleasePushLockExclusiveEx(v23 + 13, 0);
        KeLeaveCriticalRegion();
      }
      ObfDereferenceObject(v23);
      ++v21;
      --v22;
    }
    while ( v22 );
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
  }
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
}
