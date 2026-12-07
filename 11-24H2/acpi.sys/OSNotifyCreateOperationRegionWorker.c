/*
 * XREFs of OSNotifyCreateOperationRegionWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     EnableDisableRegionSpacesForDevice
 */

void __fastcall OSNotifyCreateOperationRegionWorker(_QWORD *P)
{
  ULONG_PTR v1; // rbx

  v1 = P[4];
  if ( *(_DWORD *)(v1 + 368) == 3 )
  {
    EnableDisableRegionSpacesForDevice(P[4], 1);
  }
  ACPIInitDereferenceDeviceExtensionUnlocked(v1);
  ExFreePoolWithTag(P, 'MpcA');
}
