/*
 * XREFs of ldevUnloadImage
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     ldevLoadDriver
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall ldevUnloadImage(char *a1)
{
  __int64 v2; // rdi
  void (*v4)(void); // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  int result; // eax
  _ERESOURCE *v10; // rcx
  char *v11; // rdx
  char *v12; // rdx

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8), 16);
  if ( (*((_DWORD *)a1 + 7))-- == 1 )
  {
    WdLogSingleEntry0(5LL);
    v4 = (void (*)(void))*((_QWORD *)a1 + 16);
    if ( v4 )
    {
      v4();
    }
    v5 = *((_QWORD *)a1 + 2);
    if ( v5 && (*((_DWORD *)a1 + 8) & 2) == 0 )
    {
      ZwSetSystemInformation(SystemUnloadGdiDriverInformation, (PVOID)(v5 + 24), 8uLL);
    }
    if ( *(_QWORD *)a1 )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *((_QWORD *)a1 + 1);
    }
    v6 = (_QWORD *)*((_QWORD *)a1 + 1);
    v7 = *(_QWORD *)a1;
    if ( v6 )
    {
      *v6 = v7;
    }
    else
    {
      *(_QWORD *)(v2 + 1888) = v7;
    }
    v8 = *((_QWORD *)a1 + 2);
    if ( v8 )
    {
      v11 = *(char **)(v8 + 8);
      if ( v11 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v11);
      }
      v12 = (char *)*((_QWORD *)a1 + 2);
      if ( v12 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v12);
      }
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, a1);
  }
  else
  {
    WdLogSingleEntry0(5LL);
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8));
  v10 = *(_ERESOURCE **)(v2 + 8);
  if ( v10 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v10);
    return PsLeavePriorityRegion();
  }
  return result;
}
