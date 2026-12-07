/*
 * XREFs of EngFreeMem
 * Callers:
 *     ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?StubDispDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     EngDeleteClip
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __stdcall EngFreeMem(PVOID pv)
{
  char *v1; // rbx
  __int64 v2; // rdi
  _ERESOURCE *v3; // rsi
  __int64 v4; // rcx
  char **v5; // rax
  __int64 v6; // rdx
  _ERESOURCE *v7; // rcx

  if ( pv )
  {
    v1 = (char *)pv - 32;
    v2 = *(_QWORD *)(SGDGetSessionState(pv) + 24);
    v3 = *(_ERESOURCE **)(v2 + 3216);
    if ( v3 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
    }
    v4 = *(_QWORD *)v1;
    if ( *(char **)(*(_QWORD *)v1 + 8LL) != v1 || (v5 = (char **)*((_QWORD *)v1 + 1), *v5 != v1) )
    {
      __fastfail(3u);
    }
    *v5 = (char *)v4;
    *(_QWORD *)(v4 + 8) = v5;
    v6 = *(_QWORD *)(v2 + 3216);
    if ( v6 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.MultiUserEngAllocListLock", v6);
      v7 = *(_ERESOURCE **)(v2 + 3216);
      if ( v7 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v7);
        PsLeavePriorityRegion();
      }
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
  }
}
