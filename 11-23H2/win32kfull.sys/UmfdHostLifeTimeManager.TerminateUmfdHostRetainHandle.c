/*
 * XREFs of ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 * Callers:
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     ??0UmfdHostSharedReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 */

HANDLE UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  void *v2; // rcx
  NTSTATUS v3; // eax
  HANDLE v4; // rbx
  HANDLE ProcessHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock((UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *)&v7);
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v0)
    || (v2 = *(void **)(*(_QWORD *)(SGDGetSessionState(v1) + 32) + 23496LL)) == 0LL
    || (ProcessHandle = 0LL,
        ObOpenObjectByPointer(v2, 0x200u, 0LL, 1u, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle) < 0) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v7);
    return 0LL;
  }
  else
  {
    v3 = ZwTerminateProcess(ProcessHandle, STATUS_TIMEOUT);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == STATUS_PROCESS_IS_TERMINATING )
    {
      v4 = ProcessHandle;
    }
    else
    {
      ZwClose(ProcessHandle);
      v4 = 0LL;
      ProcessHandle = 0LL;
    }
    if ( v7 )
    {
      GreReleasePushLockShared(v7);
      KeLeaveCriticalRegion();
    }
    return v4;
  }
}
