/*
 * XREFs of ?Broadcast@InputConfig@@SAXXZ
 * Callers:
 *     ?_NotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _lambda_ebe346d30a668a9733c532f644f5367b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     SendMessageTo
 */

void __fastcall InputConfig::Broadcast(__int64 a1)
{
  __int64 v1; // rdi
  bool CanSendMessageToDestinationInternal; // al
  unsigned __int64 *v3; // rcx
  char v4; // r14
  CInputConfig *v5; // rbx
  CInputConfig *v6; // rcx
  CInputConfig *i; // r12
  _QWORD **v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  SIZE_T v12; // rbx
  int v13; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  unsigned int v15; // edi
  int v16; // eax
  _QWORD **v17; // rsi
  _QWORD *j; // r9
  _OWORD *v19; // r8
  _OWORD *v20; // rdx
  __int128 v21; // xmm1
  _OWORD *v22; // r8
  unsigned __int64 v23; // rax
  _QWORD *Pool2; // rax
  ULONG v25; // edx
  POOL_FLAGS v26; // r10
  SIZE_T v27; // [rsp+20h] [rbp-E0h] BYREF
  CInputConfig *v28; // [rsp+28h] [rbp-D8h]
  _QWORD v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v31[72]; // [rsp+E0h] [rbp-20h] BYREF
  ULONG Tag; // [rsp+210h] [rbp+110h] BYREF
  int v33; // [rsp+218h] [rbp+118h]
  unsigned __int64 v34; // [rsp+220h] [rbp+120h] BYREF
  __int64 v35; // [rsp+228h] [rbp+128h] BYREF

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 16048);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v1 + 8), 0);
  CanSendMessageToDestinationInternal = InputExtensibilityCallout::_CanSendMessageToDestinationInternal(v1, 6);
  v3 = (unsigned __int64 *)(v1 + 8);
  LOBYTE(v1) = CanSendMessageToDestinationInternal;
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  v4 = 0;
  if ( (_BYTE)v1 )
  {
    v5 = gpInputConfig;
    v28 = gpInputConfig;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(CInputConfig::slock, 1u);
    v6 = *(CInputConfig **)v5;
    for ( i = **(CInputConfig ***)v5; ; i = *(CInputConfig **)i )
    {
      v8 = 0LL;
      if ( v6 != v5 )
      {
        v8 = (_QWORD **)((char *)v6 + 16);
      }
      if ( !v8 )
      {
LABEL_6:
        ExReleaseResourceLite(CInputConfig::slock);
        KeLeaveCriticalRegion();
        memset(&v31[1], 0, 0xD8uLL);
        v31[0] = 1;
        SendMessageTo(6LL, v31, 0xDCu);
        return;
      }
      v9 = *((_DWORD *)v8 + 363);
      if ( v9 > 1 )
      {
        v23 = 200LL * (v9 - 1);
        if ( v23 > 0xFFFFFFFF || (v10 = v23 + 220, (unsigned int)v23 >= 0xFFFFFF24) )
        {
          v33 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1064);
          goto LABEL_20;
        }
      }
      else
      {
        v10 = 220;
      }
      v11 = gpLeakTrackingAllocator;
      v12 = v10;
      Tag = 1866690121;
      v35 = 260LL;
      v13 = *(_DWORD *)gpLeakTrackingAllocator;
      v27 = v10;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6F436E49u)
            || (unsigned __int64)v10 + 16 < v10 )
          {
            goto LABEL_6;
          }
          Pool2 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16LL, Tag);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
          if ( !Pool2
            || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
                *Pool2 = 1866690121LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
                Pool2 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v11 + 1),
              0x6F436E49uLL);
          }
        }
        else
        {
          if ( v13 != 2 )
          {
            goto LABEL_6;
          }
          v34 = 0LL;
          if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1866690121, &v34) )
          {
            if ( v10 < 0x1000uLL || (v10 & 0xFFF) != 0 )
            {
              v12 = v10 + 16LL;
              v4 = 1;
              v27 = v12;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v26, v12, v25);
            if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              goto LABEL_6;
            }
            _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( !v4
              || (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
               + 16 >= 0x1000 )
            {
              v4 = 0;
              if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v11,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v34,
                      BackTrace) )
              {
LABEL_42:
                _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
                goto LABEL_6;
              }
              goto LABEL_14;
            }
            v4 = 0;
            if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v11,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v34,
                    BackTrace) )
            {
              goto LABEL_42;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          }
          else
          {
            v29[0] = &v35;
            v29[1] = &Tag;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v11, (__int64)v29, &v27);
          }
        }
      }
      else
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    v10,
                                                                                                    'oCnI');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
        }
      }
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_6;
      }
LABEL_14:
      *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0;
      v15 = 0;
      *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) = *v8;
      v16 = *((_DWORD *)v8 + 2);
      v17 = v8 + 182;
      *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 12) = v16;
      *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = v9;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(CInputConfig::slock, 1u);
      for ( j = *v17; ; j = (_QWORD *)*j )
      {
        v19 = 0LL;
        if ( j != v17 )
        {
          v19 = j + 2;
        }
        if ( !v19 )
        {
          break;
        }
        v20 = (_OWORD *)(200LL * v15
                       + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                       + 20);
        *v20 = *v19;
        v20[1] = v19[1];
        v20[2] = v19[2];
        v20[3] = v19[3];
        v20[4] = v19[4];
        v20[5] = v19[5];
        v20[6] = v19[6];
        v20 += 8;
        v21 = v19[7];
        v22 = v19 + 8;
        ++v15;
        *(v20 - 1) = v21;
        *v20 = *v22;
        v20[1] = v22[1];
        v20[2] = v22[2];
        v20[3] = v22[3];
        *((_QWORD *)v20 + 8) = *((_QWORD *)v22 + 8);
      }
      ExReleaseResourceLite(CInputConfig::slock);
      KeLeaveCriticalRegion();
      SendMessageTo(6LL, (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, v10);
      NSInstrumentation::CLeakTrackingAllocator::Free(
        gpLeakTrackingAllocator,
        (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      v5 = v28;
LABEL_20:
      v6 = i;
    }
  }
}
