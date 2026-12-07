/*
 * XREFs of ACPIExtListExitEnumEarly
 * Callers:
 *     ACPIDetectDockDevices
 *     ACPIDetectDuplicateHID
 *     ACPIDetectEjectDevices
 *     ACPIInternalFindDeviceExtensionNoLock
 * Callees:
 *     <none>
 */

void __fastcall ACPIExtListExitEnumEarly(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a1 + 16), *(_BYTE *)(a1 + 24));
  }
}
