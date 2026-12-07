/*
 * XREFs of InitializeInputComponents
 * Callers:
 *     InputInitialize
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GetInstance@CContentRects@@CAAEAV1@XZ
 *     ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 *     ?GetInstance@RootSynthesizedMouseList@InputVirtualization@@SAAEAV12@XZ
 *     ?Initialize@CActivationObjectManager@@SAJXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CFrameIdGenerator@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     ?Initialize@CInputGlobals@@SAJXZ
 *     ?Initialize@CMasterInputThread@@SAJXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     ?WritePointerDevicePresenceKey@CInputSystemMetrics@@AEBAXK@Z
 *     ?WriteSystemMetricsKey@CInputSystemMetrics@@AEBAXKW4tagHPD_REGISTRY_HIVE@@@Z
 *     Feature_FocusEndpointInitialization__private_IsEnabledDeviceUsage
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RegisterCoreMsgProviderPreferences
 */

__int64 __fastcall InitializeInputComponents(__int64 a1)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  __int64 v2; // rcx
  int v3; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *Pool2; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  int v10; // eax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  int *v17; // rdi
  int *v18; // rax
  __int64 v19; // rcx
  CInputSystemMetrics *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct InputVirtualization::RootSynthesizedMouseList *Instance; // rax
  __int64 v24; // rax
  unsigned __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-A0h] BYREF
  ULONG *p_Tag; // [rsp+68h] [rbp-98h]
  SIZE_T v33; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v34; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v35[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+B0h] [rbp-50h]
  __m128i BackTrace[10]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v40[10]; // [rsp+160h] [rbp+60h] BYREF
  __m128i v41[13]; // [rsp+200h] [rbp+100h] BYREF
  ULONG Tag; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONG v43; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONG v44; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int64 v45; // [rsp+2F8h] [rbp+1F8h] BYREF

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 16048) )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 451);
  }
  v1 = gpLeakTrackingAllocator;
  Tag = 1883524675;
  v2 = 872LL;
  v28 = 260LL;
  v33 = 872LL;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v3 != 1 )
    {
      if ( v3 != 2 )
      {
        goto LABEL_23;
      }
      v45 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1883524675, &v45) )
      {
        v31 = &v28;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v1,
                                                                                                    (__int64)&v31,
                                                                                                    &v33);
        goto LABEL_18;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x378uLL,
                                                                                                  'pDNC');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_23;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v1,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v45,
               BackTrace) )
        {
LABEL_21:
          memset((void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, 0, 0x368uLL);
          *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) = 0LL;
          *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = 0LL;
          *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = 0LL;
          memset(
            (void *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32),
            0,
            0x348uLL);
          goto LABEL_24;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v1,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v45,
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_18;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_23;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70444E43u) )
    {
      goto LABEL_23;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v28 & 0xFFFFFFFFFFFFFFFDuLL), 0x378uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
          *Pool2 = 1883524675LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v1 + 1),
        0x70444E43uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x368uLL,
                                                                                                'pDNC');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
  }
LABEL_18:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_21;
  }
LABEL_23:
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
LABEL_24:
  *(_QWORD *)(SGDGetUserSessionState(v2) + 16048) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v6) + 16048) )
  {
    InputExtensibilityCallout::UnInitialize(v7);
LABEL_79:
    v8 = -1073741801;
    goto LABEL_80;
  }
  v8 = CActivationObjectManager::Initialize();
  if ( v8 >= 0 )
  {
    v8 = CInputGlobals::Initialize();
    if ( v8 >= 0 )
    {
      v8 = CCursorClip::Initialize();
      if ( v8 >= 0 )
      {
        v8 = CMasterInputThread::Initialize();
        if ( v8 >= 0 )
        {
          if ( gpKernelSensorThread )
          {
            v43 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 273);
          }
          v9 = gpLeakTrackingAllocator;
          v43 = 1884574539;
          v29 = 260LL;
          v34 = 144LL;
          v10 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( *(_DWORD *)gpLeakTrackingAllocator )
          {
            if ( v10 != 1 )
            {
              if ( v10 != 2 )
              {
                goto LABEL_78;
              }
              v26 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1884574539, &v26) )
              {
                v36[0] = &v29;
                v36[1] = &v43;
                v11 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                 (__int64)v9,
                                 (__int64)v36,
                                 &v34);
                goto LABEL_47;
              }
              v11 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xA0uLL, 'pTSK');
              if ( !v11 )
              {
                goto LABEL_78;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v40);
              if ( (unsigned __int64)(v11 & 0xFFF) + 16 >= 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                       (__int64)v9,
                       v11,
                       v26,
                       v40) )
                {
LABEL_50:
                  memset((void *)v11, 0, 0x90uLL);
                  *(_QWORD *)(v11 + 24) = 0LL;
                  *(_QWORD *)(v11 + 32) = 0LL;
                  *(_QWORD *)(v11 + 40) = 0LL;
                  *(_QWORD *)(v11 + 48) = 0LL;
                  *(_QWORD *)v11 = &CKernelSensorThread::`vftable';
                  *(_QWORD *)(v11 + 8) = 0LL;
                  *(_QWORD *)(v11 + 16) = 0LL;
                  *(_OWORD *)(v11 + 56) = 0LL;
                  gpKernelSensorThread = (CKernelSensorThread *)v11;
                  *(_OWORD *)(v11 + 72) = 0LL;
                  *(_QWORD *)(v11 + 88) = 0LL;
                  *(_QWORD *)(v11 + 96) = 0LL;
                  *(_QWORD *)(v11 + 104) = 0LL;
                  *(_BYTE *)(v11 + 112) = 0;
                  *(_DWORD *)(v11 + 116) = 0;
                  *(_QWORD *)(v11 + 120) = 0LL;
                  *(_DWORD *)(v11 + 128) = 100;
                  *(_DWORD *)(v11 + 132) = 300;
                  *(_BYTE *)(v11 + 136) = 1;
                  v8 = CInputConfig::Initialize();
                  if ( v8 < 0 )
                  {
                    goto LABEL_80;
                  }
                  v37 = 0LL;
                  v38 = 0;
                  InputDelegation::CInputDelegationInfo::gInstance = 0LL;
                  dword_1C02868E0 = 0;
                  v8 = CFrameIdGenerator::Initialize(v13);
                  if ( v8 < 0 )
                  {
                    goto LABEL_80;
                  }
                  if ( gpInputSystemMetrics )
                  {
                    v44 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 18);
                  }
                  v14 = gpLeakTrackingAllocator;
                  v44 = 1699576147;
                  v30 = 260LL;
                  v35[0] = 12LL;
                  v15 = *(_DWORD *)gpLeakTrackingAllocator;
                  if ( *(_DWORD *)gpLeakTrackingAllocator )
                  {
                    if ( v15 != 1 )
                    {
                      if ( v15 != 2 )
                      {
                        goto LABEL_76;
                      }
                      v27 = 0LL;
                      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                              gpLeakTrackingAllocator,
                              1699576147,
                              &v27) )
                      {
                        v31 = &v30;
                        p_Tag = &v44;
                        v17 = (int *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                       (__int64)v14,
                                       (__int64)&v31,
                                       v35);
                        goto LABEL_69;
                      }
                      v17 = (int *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x1CuLL, 'eMyS');
                      if ( !v17 )
                      {
                        goto LABEL_76;
                      }
                      _InterlockedIncrement64((volatile signed __int64 *)v14 + 16);
                      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v41);
                      if ( (unsigned __int64)((unsigned __int16)v17 & 0xFFF) + 16 >= 0x1000 )
                      {
                        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                               (__int64)v14,
                               (__int64)v17,
                               v27,
                               v41) )
                        {
LABEL_72:
                          gpInputSystemMetrics = v17;
                          *(_QWORD *)v17 = 0LL;
                          *(_QWORD *)(v17 + 1) = 0LL;
                          v17[2] = 0;
                          *v17 = 0;
                          CInputSystemMetrics::WriteSystemMetricsKey(v16, 0, 0);
                          CInputSystemMetrics::WriteSystemMetricsKey(v19, 0, 1);
                          CInputSystemMetrics::WritePointerDevicePresenceKey(v20, v17[1]);
                          if ( isChildPartition(v21) )
                          {
                            Instance = InputVirtualization::RootSynthesizedMouseList::GetInstance();
                            *((_QWORD *)Instance + 1) = Instance;
                            *(_QWORD *)Instance = Instance;
                          }
                          InputObjectMap::s_hashTable = 0LL;
                          Buffer = 0LL;
                          InputObjectMap::s_hashTableLock = 0LL;
                          v24 = SGDGetUserSessionState(v22);
                          v8 = 0;
                          *(_QWORD *)(v24 + 3600) = 0LL;
                          *(_QWORD *)(v24 + 3608) = 0LL;
                          goto LABEL_80;
                        }
                      }
                      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                                  (__int64)v14,
                                  (unsigned __int64 *)v17,
                                  v27,
                                  v41) )
                      {
                        v17 += 4;
                        goto LABEL_69;
                      }
                      _InterlockedIncrement64((volatile signed __int64 *)v14 + 17);
                      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v17);
                      goto LABEL_76;
                    }
                    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                            gpLeakTrackingAllocator,
                            0x654D7953u) )
                    {
                      goto LABEL_76;
                    }
                    v18 = (int *)ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), 0x1CuLL, v44);
                    v17 = v18;
                    if ( !v18
                      || (_InterlockedIncrement64((volatile signed __int64 *)v14 + 14),
                          *(_QWORD *)v18 = 1699576147LL,
                          v17 = v18 + 4,
                          v18 == (int *)-16LL) )
                    {
                      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                        *((NSInstrumentation::CPointerHashTable **)v14 + 1),
                        0x654D7953uLL);
                    }
                  }
                  else
                  {
                    v17 = (int *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xCuLL, 'eMyS');
                    if ( v17 )
                    {
                      _InterlockedIncrement64((volatile signed __int64 *)v14 + 14);
                    }
                  }
LABEL_69:
                  if ( v17 )
                  {
                    goto LABEL_72;
                  }
LABEL_76:
                  gpInputSystemMetrics = 0LL;
                  goto LABEL_79;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                          (__int64)v9,
                          (unsigned __int64 *)v11,
                          v26,
                          v40) )
              {
                v11 += 16LL;
                goto LABEL_47;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v11);
              goto LABEL_78;
            }
            if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                    gpLeakTrackingAllocator,
                    0x7054534Bu) )
            {
              goto LABEL_78;
            }
            v12 = ExAllocatePool2((POOL_FLAGS)(v29 & 0xFFFFFFFFFFFFFFFDuLL), 0xA0uLL, v43);
            v11 = (__int64)v12;
            if ( !v12
              || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
                  *v12 = 1884574539LL,
                  v11 = (__int64)(v12 + 2),
                  v12 == (_QWORD *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v9 + 1),
                0x7054534BuLL);
            }
          }
          else
          {
            v11 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x90uLL, 'pTSK');
            if ( v11 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
            }
          }
LABEL_47:
          if ( v11 )
          {
            goto LABEL_50;
          }
LABEL_78:
          gpKernelSensorThread = 0LL;
          goto LABEL_79;
        }
      }
    }
  }
LABEL_80:
  CDesktopInputSink::GetInstance();
  CContentRects::GetInstance();
  RegisterCoreMsgProviderPreferences(
    20LL,
    1,
    2u,
    0LL,
    (__int64)lambda_7336048acd17859272a6f98208d72592_::_lambda_invoker_cdecl_);
  if ( (unsigned int)Feature_FocusEndpointInitialization__private_IsEnabledDeviceUsage() )
  {
    RegisterCoreMsgProviderPreferences(
      2LL,
      1,
      2u,
      0LL,
      (__int64)lambda_82048e68f5598f867a09767a358fae1b_::_lambda_invoker_cdecl_);
  }
  return (unsigned int)v8;
}
