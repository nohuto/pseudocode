/*
 * XREFs of RIMOnDisplayStateChange
 * Callers:
 *     ?_NotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMSetDeviceOutputConfig
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int RIMOnDisplayStateChange()
{
  char *v0; // rsi
  unsigned int v1; // edi
  char v2; // dl
  unsigned int *v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *i; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rsi
  SIZE_T v10; // rbx
  int v11; // eax
  __int64 Pool2; // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  char *v17; // r15
  __int64 v18; // r12
  __int64 v19; // rbx
  unsigned __int64 *v20; // r14
  unsigned __int64 *v21; // rdi
  __int64 j; // rbx
  char v23; // dl
  _UNKNOWN **v24; // rax
  _QWORD *v25; // rax
  POOL_FLAGS v26; // r10
  char v27; // di
  char v28; // dl
  _QWORD v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[14]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v34; // [rsp+158h] [rbp+58h] BYREF
  __int64 v35; // [rsp+160h] [rbp+60h] BYREF
  SIZE_T v36; // [rsp+168h] [rbp+68h] BYREF

  v0 = 0LL;
  v1 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Fu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v31 = 0LL;
  v3 = RIMGetQDCActivePathsData((unsigned int *)&v31);
  v5 = SGDGetUserSessionState(v4);
  RIMLockExclusive((PULONG_PTR)(v5 + 240));
  v7 = (_QWORD *)(SGDGetUserSessionState(v6) + 304);
  i = (_QWORD *)*v7;
  if ( (_QWORD *)*v7 != v7 )
  {
    do
    {
      if ( !*((_BYTE *)i + 65) && !*((_BYTE *)i + 64) )
      {
        ++v1;
      }
      i = (_QWORD *)*i;
    }
    while ( i != v7 );
    if ( v1 )
    {
      v9 = gpLeakTrackingAllocator;
      Tag = 1836086098;
      v35 = 260LL;
      v10 = 8LL * v1;
      v11 = *(_DWORD *)gpLeakTrackingAllocator;
      v36 = v10;
      switch ( v11 )
      {
        case 0:
          Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 8LL * v1, 'mpsR');
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
          }
          goto LABEL_16;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6D707352u)
            && v10 + 16 >= v10 )
          {
            v25 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag);
            Pool2 = (__int64)v25;
            if ( !v25
              || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
                  *v25 = 1836086098LL,
                  Pool2 = (__int64)(v25 + 2),
                  v25 == (_QWORD *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v9 + 1),
                0x6D707352uLL);
            }
LABEL_16:
            v0 = (char *)Pool2;
            v1 = 0;
            if ( !Pool2 )
            {
              goto LABEL_23;
            }
            goto LABEL_17;
          }
          break;
        case 2:
          v34 = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1836086098, &v34) )
          {
            v30[0] = &v35;
            v30[1] = &Tag;
            Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                               (__int64)v9,
                               (__int64)v30,
                               &v36);
            goto LABEL_16;
          }
          v27 = 0;
          if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
          {
            v10 += 16LL;
            v27 = 1;
            v36 = v10;
          }
          Pool2 = (__int64)ExAllocatePool2(v26, v10, 'mpsR');
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( v27 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     (__int64)v9,
                     (unsigned __int64 *)Pool2,
                     v34,
                     BackTrace) )
              {
                Pool2 += 16LL;
                goto LABEL_16;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        (__int64)v9,
                        Pool2,
                        v34,
                        BackTrace) )
            {
              v0 = (char *)Pool2;
              v1 = 0;
LABEL_17:
              v13 = (_QWORD *)(SGDGetUserSessionState(i) + 304);
              for ( i = (_QWORD *)*v13; i != v13; i = (_QWORD *)*i )
              {
                v14 = i - 2;
                if ( !*((_BYTE *)i + 65) && !*((_BYTE *)v14 + 80) )
                {
                  v15 = v1++;
                  *(_QWORD *)(Pool2 + 8 * v15) = v14;
                }
              }
              goto LABEL_23;
            }
            _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
          }
          break;
      }
      v1 = 0;
      v0 = 0LL;
    }
  }
LABEL_23:
  v16 = SGDGetUserSessionState(i);
  *(_QWORD *)(v16 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 240), 0);
  KeLeaveCriticalRegion();
  if ( v1 )
  {
    v17 = v0;
    v18 = v1;
    do
    {
      if ( !v0 )
      {
        LODWORD(v34) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2412);
      }
      v19 = *(_QWORD *)v17;
      v20 = (unsigned __int64 *)(*(_QWORD *)v17 + 104LL);
      RIMLockExclusive(v20);
      if ( *(_BYTE *)(v19 + 81) )
      {
        v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x50u,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
        }
      }
      else
      {
        v21 = (unsigned __int64 *)(v19 + 760);
        RIMLockExclusive((PULONG_PTR)(v19 + 760));
        for ( j = *(_QWORD *)(v19 + 424); j; j = *(_QWORD *)(j + 40) )
        {
          if ( *(_BYTE *)(j + 48) == 2 )
          {
            if ( *(_DWORD *)(j + 1336) )
            {
              rimFindMonitorForDigitizerWithQDCData(j, v3, 0LL);
            }
            if ( (*(_DWORD *)(j + 200) & 0x80u) != 0 || *(_DWORD *)(j + 1336) )
            {
              RIMSetDeviceOutputConfig(
                (struct RIMDEV *)j,
                *(struct tagHID_POINTER_DEVICE_INFO **)(j + 472),
                1,
                (__int64)v3);
            }
          }
        }
        v21[1] = 0LL;
        ExReleasePushLockExclusiveEx(v21, 0);
        KeLeaveCriticalRegion();
      }
      v20[1] = 0LL;
      ExReleasePushLockExclusiveEx(v20, 0);
      KeLeaveCriticalRegion();
      v17 += 8;
      --v18;
    }
    while ( v18 );
  }
  if ( v0 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v0);
  }
  RIMFreeQDCActivePathsData((__int64)v3);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v23 = 0;
  }
  v24 = &WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v24) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v23,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gRimLog,
                     4u,
                     1u,
                     0x51u,
                     (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  return (int)v24;
}
