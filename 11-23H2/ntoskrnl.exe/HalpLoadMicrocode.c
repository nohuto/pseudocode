/*
 * XREFs of HalpLoadMicrocode
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLoadMicrocodeSerialized
 *     HalpMcExportAllData
 *     HalpMcGetLoadConfiguration
 *     HalpMcParallelLoadSupported
 *     HalpMcPatchConfiguration
 *     HalpMcResolveMicrocodeOperation
 *     HalpMcUpdateInitialize
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpSetMicrocodeSelfhostFlag
 *     HalpUnloadMicrocode
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     PoDisableSleepStates
 *     PrExtControlOperations
 */

__int64 __fastcall HalpLoadMicrocode(_QWORD *a1)
{
  bool IsMicrosoftCompatibleHvLoaded; // al
  char v3; // r14
  bool v4; // bp
  int updated; // ebx
  bool Supported; // di
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  PVOID v10; // rsi
  __int64 v11; // r8
  bool v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  v13 = 0;
  IsMicrosoftCompatibleHvLoaded = HalpIsMicrosoftCompatibleHvLoaded();
  v3 = HalpMcUpdateSelfHosting;
  v4 = IsMicrosoftCompatibleHvLoaded;
  updated = HalpMcUpdateInitialize(0LL, a1);
  if ( updated < 0 )
  {
    goto LABEL_22;
  }
  HalpMcResolveMicrocodeOperation((__int64)a1);
  updated = HalpMcPatchConfiguration();
  if ( updated < 0 )
  {
    goto LABEL_22;
  }
  HalpMcGetLoadConfiguration(&v13);
  Supported = v13;
  if ( v13 )
  {
    Supported = HalpMcParallelLoadSupported();
    v13 = Supported;
  }
  HalpSetMicrocodeSelfhostFlag(v3);
  v7 = a1[6];
  updated = PrExtControlOperations(8, v7, 8);
  if ( updated < 0 )
  {
    goto LABEL_22;
  }
  if ( v4 && qword_140C62730 )
  {
    v10 = HalpMcExportAllData(&v14, POOL_FLAG_NON_PAGED);
    if ( v10 )
    {
      LOBYTE(v11) = Supported;
      updated = ((__int64 (__fastcall *)(PVOID, _QWORD, __int64))qword_140C62730)(v10, v14, v11);
      ExFreePoolWithTag(v10, 'claH');
    }
    else
    {
      updated = -1073741801;
    }
    HalpUnloadMicrocode();
  }
  else
  {
    updated = HalpMcUpdateLock(v9, v8);
    if ( updated < 0 )
    {
LABEL_22:
      HalpMcUpdateInitialize(0LL, 0LL);
      return (unsigned int)updated;
    }
    if ( Supported )
    {
      HalpMcLoadSyncBarrier = KeQueryActiveProcessorCountEx(0xFFFFu);
      HalpMcSyncBarrier = HalpMcLoadSyncBarrier;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)HalpMcLoadMicrocodeWorker, 0LL);
    }
    else
    {
      HalpLoadMicrocodeSerialized();
    }
    updated = PrExtControlOperations(9, v7, 8);
    HalpMcUpdateUnlock();
  }
  if ( updated < 0 )
  {
    goto LABEL_22;
  }
  if ( v4 && !HalMcSleepDisabled )
  {
    updated = PoDisableSleepStates(1, 14, &v15);
    if ( updated >= 0 )
    {
      HalMcSleepDisabled = 1;
    }
  }
  return (unsigned int)updated;
}
