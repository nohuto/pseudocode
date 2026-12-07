/*
 * XREFs of AMLIIterateSiblingsNext
 * Callers:
 *     ACPIBuildMissingChildren
 *     ACPIGpeBuildEventMasks
 *     EnableDisableCMOSRegions
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 * Callees:
 *     AMLIDereferenceHandleEx
 */

__int64 __fastcall AMLIIterateSiblingsNext(volatile signed __int32 *hHeap)
{
  KIRQL v2; // cl
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rbx

  v2 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v3 = *(_QWORD *)(*(_QWORD *)hHeap + 16LL);
  if ( !v3 || (v4 = **(_QWORD **)hHeap, v4 == v3 + 24) )
  {
    v5 = 0LL;
  }
  else
  {
    dword_1C006F938 = 0;
    v5 = v4 + 120;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v2);
  AMLIDereferenceHandleEx(hHeap);
  return v5;
}
