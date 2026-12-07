/*
 * XREFs of ACPICleanDeviceDependenciesWithTreeLock
 * Callers:
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitRemoveDeviceExtension
 * Callees:
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 */

__int64 __fastcall ACPICleanDeviceDependenciesWithTreeLock(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[81];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'OpcA');
    a1[81] = 0LL;
  }
  ACPIBuildProcessDelayedDependencyExternalTrigger(a1);
  return 0LL;
}
