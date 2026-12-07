/*
 * XREFs of ExpInitSystemPhase1
 * Callers:
 *     ExInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExInitializeProcessor
 *     ExpAeThresholdInitialization
 *     ExpEventInitialization
 *     ExpGetProductInfoSuiteTypeMap
 *     ExpInitializeCallbacks
 *     ExpInitializeSvm
 *     ExpKeyedEventInitialization
 *     ExpMutantInitialization
 *     ExpPrmInitialization
 *     ExpProfileInitialization
 *     ExpSaInitialize
 *     ExpSemaphoreInitialization
 *     ExpTimerInitialization
 *     ExpWin32Initialization
 *     ExpWorkerFactoryInitialization
 *     ExpWorkerInitialization
 *     ExRegisterHost
 *     KeQueryMaximumProcessorCountEx
 *     RtlGetProductInfo
 */

char __fastcall ExpInitSystemPhase1(__int64 a1)
{
  unsigned int v2; // ebx
  bool i; // di
  bool v4; // bl
  bool v5; // di
  bool v6; // bl
  char v7; // di
  char v8; // bl
  char v9; // di
  char v10; // al
  char v11; // bl
  bool v12; // al
  char v13; // di
  _OWORD *Pool2; // rax
  char v15; // bl
  char v16; // di
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  char v22[8]; // [rsp+38h] [rbp-19h] BYREF
  int v23; // [rsp+40h] [rbp-11h]
  _DWORD v24[2]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v25; // [rsp+50h] [rbp-1h]
  __int64 v26; // [rsp+58h] [rbp+7h]
  __int64 (__fastcall *v27)(); // [rsp+60h] [rbp+Fh]
  __int64 *v28; // [rsp+68h] [rbp+17h]
  _DWORD v29[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+78h] [rbp+27h]
  __int64 v31; // [rsp+80h] [rbp+2Fh]
  __int64 (__fastcall *v32)(); // [rsp+88h] [rbp+37h]
  __int64 v33; // [rsp+90h] [rbp+3Fh]
  ULONG ReturnedProductType; // [rsp+B8h] [rbp+67h] BYREF

  ExpSpinCycleCount = 0;
  if ( KeQueryMaximumProcessorCountEx(0xFFFFu) > 1 )
  {
    ExpSpinCycleCount = 10240;
  }
  ExpHostListLock = 0LL;
  qword_140D54F28 = (__int64)&ExpHostList;
  ExpHostList = (__int64)&ExpHostList;
  ExpKeyManipLock = 0LL;
  ExpSysDbgLock = 0LL;
  ExpPlatformBinaryLock = 0LL;
  v2 = 0;
  for ( i = (int)ExpWorkerInitialization() >= 0; v2 < (unsigned int)KeNumberProcessors_0; ++v2 )
  {
    ExInitializeProcessor(KiProcessorBlock[v2], 0);
  }
  v4 = ExpEventInitialization() && i;
  v5 = ExpMutantInitialization() && v4;
  v6 = ExpAeThresholdInitialization() != 0 && v5;
  v7 = ExpInitializeCallbacks() != 0 && v6;
  v8 = ExpSemaphoreInitialization() ? v7 : 0;
  v9 = ExpTimerInitialization() ? v8 : 0;
  ExpHpGCTimerPaged = ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, 0LL, 8u);
  if ( ExpHpGCTimerPaged
    && (ExpHpGCTimerNonPaged = (__int64)ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, (PVOID)1, 8u)) != 0 )
  {
    ExpHpGCScheduledNonPaged = 0;
    v10 = 1;
    ExpHpGCScheduledPaged = 0;
    ExpHpGCInitialized = 1;
  }
  else
  {
    v10 = 0;
  }
  v11 = v10 != 0 ? v9 : 0;
  v12 = ExpProfileInitialization();
  ExpUuidLock = 0LL;
  v13 = v12 ? v11 : 0;
  ExpUuidLastTimeAllocated = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( ExpKeyedEventInitialization() < 0 )
  {
    v13 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, ' fnW');
  ExpWnfDispatcher = (__int64)Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *(_DWORD *)Pool2 = 3148040;
    *((_QWORD *)Pool2 + 3) = ExpWnfWorkItemRoutine;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 1) = 0LL;
  }
  else
  {
    v13 = 0;
  }
  v15 = ExpWin32Initialization() ? v13 : 0;
  if ( (int)ExpWorkerFactoryInitialization() < 0 )
  {
    v15 = 0;
  }
  v16 = ExpSaInitialize() != 0 ? v15 : 0;
  v17 = ExpMicrocodeInitialization(1LL);
  if ( (int)(v17 + 0x80000000) >= 0 && v17 != -1073741637 )
  {
    v16 = 0;
  }
  ExpPrmInitialization((_QWORD *)(*(_QWORD *)(a1 + 240) + 2600LL));
  ReturnedProductType = 0;
  v23 = 0;
  if ( RtlGetProductInfo(6u, 0, 0, 0, &ReturnedProductType)
    && ReturnedProductType != -1412584499
    && ExpGetProductInfoSuiteTypeMap(ReturnedProductType, (__int64)v22, v19)
    && SharedUserData.NtProductType != v23
    && (SharedUserData.NtProductType != NtProductLanManNt || v23 != 3) )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 612) = v23;
  }
  v29[1] = 5;
  v32 = ExpPcwHostCallback;
  v30 = 1LL;
  v29[0] = 65537;
  v31 = 0LL;
  v33 = 0LL;
  if ( (int)ExRegisterHost(&ExpPcwExtensionHost, v18, (__int64)v29) < 0 )
  {
    ExpPcwExtensionHost = 0LL;
  }
  if ( HvlHypervisorConnected )
  {
    v24[1] = 17;
    v25 = 512LL;
    v27 = ExpCrossVmIntHostCallback;
    v26 = 0LL;
    if ( (HvlpFlags & 2) != 0 )
    {
      v24[0] = 196623;
      v28 = &ExpCrossVmIntExtensionHostRoot;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostRoot, v20, (__int64)v24) < 0 )
      {
        ExpCrossVmIntExtensionHostRoot = 0LL;
      }
    }
    else
    {
      v24[0] = 196624;
      v28 = &ExpCrossVmIntExtensionHostGuest;
      if ( (int)ExRegisterHost(&ExpCrossVmIntExtensionHostGuest, v20, (__int64)v24) < 0 )
      {
        ExpCrossVmIntExtensionHostGuest = 0LL;
      }
    }
  }
  ExpInitializeSvm();
  return v16;
}
