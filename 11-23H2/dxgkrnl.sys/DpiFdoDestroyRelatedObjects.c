/*
 * XREFs of DpiFdoDestroyRelatedObjects
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoRemovePdoObjects
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiFdoDestroyRelatedObjects(struct _DEVICE_OBJECT *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  char *DeviceExtension; // rsi
  __int64 v5; // r8

  DeviceExtension = (char *)a1->DeviceExtension;
  DpiGdoDestroyGdiObjects((__int64)a1);
  KeWaitForSingleObject(DeviceExtension + 3600, Executive, 0, 0, 0LL);
  KeReleaseMutex((PRKMUTEX)(DeviceExtension + 3600), 0);
  if ( (int)DpiAcquireCoreSyncAccessSafe(a1, 1) >= 0 )
  {
    DmmResetModeState(*((PERESOURCE **)DeviceExtension + 489), -1);
    DpiReleaseCoreSyncAccessSafe(a1, 1, v5);
  }
  return DpiPdoRemovePdoObjects((__int64)a1, 0, a2);
}
