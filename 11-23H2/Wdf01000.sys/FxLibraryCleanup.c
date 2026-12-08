/*
 * XREFs of ?FxLibraryCleanup@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void FxLibraryCleanup(void)
{
  if ( FxLibraryGlobals.LibraryDeviceObject )
  {
    IoDeleteDevice(FxLibraryGlobals.LibraryDeviceObject);
    FxLibraryGlobals.LibraryDeviceObject = 0LL;
  }
  if ( FxLibraryGlobals.CompanionLibrary )
  {
    FxPoolFree((FX_POOL_TRACKER *)FxLibraryGlobals.CompanionLibrary);
    FxLibraryGlobals.CompanionLibrary = 0LL;
  }
}
