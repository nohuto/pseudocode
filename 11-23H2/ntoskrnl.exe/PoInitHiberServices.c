/*
 * XREFs of PoInitHiberServices
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     _guard_dispatch_icall
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdFlushStore
 *     BcdOpenObject
 *     BcdOpenStore
 *     BiDeleteElement
 *     ExIsSoftBoot
 *     ExSubscribeWnfStateChange
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLock
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopHibernateEvaluation
 *     PopInitializeHibernateGlobals
 *     PopReleasePolicyLock
 *     PopReleaseTransitionLock
 *     PopTraceHibernatePolicyUpdate
 *     RtlInitUnicodeString
 */

__int64 (*PoInitHiberServices())(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  HANDLE v3; // rbx
  __int64 (*result)(void); // rax
  NTSTATUS v5; // eax
  HANDLE v6; // rbx
  bool v7; // [rsp+40h] [rbp+10h] BYREF
  HANDLE BcdStoreHandle; // [rsp+48h] [rbp+18h] BYREF
  HANDLE v9; // [rsp+50h] [rbp+20h] BYREF

  BcdStoreHandle = 0LL;
  v7 = 0;
  RtlInitUnicodeString(&PoHiberFileRoot, L"\\OSDataRoot");
  PopInitializeHibernateGlobals();
  v0 = PopHiberFileTypeReg;
  if ( PopHiberFileTypeReg != -1 || (v0 = PopHiberFileTypeDefaultReg, PopHiberFileTypeDefaultReg != -1) )
  {
    PopHiberFileType = v0;
  }
  PopAcquireTransitionLock(2);
  PopAcquirePolicyLock();
  v1 = PopAllowHibernateReg;
  PopHibernateEvaluation(1, 1, &v7);
  PopReleasePolicyLock();
  PopReleaseTransitionLock(2);
  LOBYTE(v2) = v7;
  PopTraceHibernatePolicyUpdate(v1, v2);
  if ( !ExIsSoftBoot()
    && (v7 || !PopHiberBootOptimizationEnabledReg)
    && BcdOpenStore(0LL, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle) >= 0 )
  {
    v3 = BcdStoreHandle;
    PopBcdEstablishResumeObject(BcdStoreHandle, 0LL);
    PopBcdClearPendingResume(v3);
    BcdCloseStore(v3);
  }
  if ( (int)ExSubscribeWnfStateChange(
              &PopHibernatePolicyWnfSubscription,
              &WNF_PO_HIBERNATE_POLICY_CHANGE,
              1,
              0,
              (__int64)PopWnfHibernatePolicyCallback,
              (__int64)&PopAllowHibernateReg) < 0 )
  {
    PopHibernatePolicyWnfSubscription = 0LL;
  }
  v9 = (HANDLE)-1LL;
  BcdStoreHandle = (HANDLE)-1LL;
  if ( byte_140D53289 )
  {
    v5 = BcdOpenStore(0LL, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &v9);
    v6 = v9;
    if ( v5 >= 0 )
    {
      if ( BcdOpenObject(v9, &GUID_CURRENT_BOOT_ENTRY, &BcdStoreHandle) >= 0 )
      {
        BiDeleteElement(BcdStoreHandle, 0x2500015Au);
        BcdFlushStore(v6);
      }
      if ( BcdStoreHandle != (HANDLE)-1LL )
      {
        BcdCloseObject(BcdStoreHandle);
      }
    }
    if ( v6 != (HANDLE)-1LL )
    {
      BcdCloseStore(v6);
    }
  }
  result = qword_140C6AFE8;
  if ( qword_140C6AFE8 )
  {
    return (__int64 (*)(void))qword_140C6AFE8();
  }
  return result;
}
