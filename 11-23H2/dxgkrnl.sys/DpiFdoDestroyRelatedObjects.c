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

__int64 __fastcall DpiFdoDestroyRelatedObjects(__int64 a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 v2; // rsi
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 64);
  DpiGdoDestroyGdiObjects(a1);
  KeWaitForSingleObject((PVOID)(v2 + 3600), Executive, 0, 0, 0LL);
  KeReleaseMutex((PRKMUTEX)(v2 + 3600), 0);
  if ( (int)DpiAcquireCoreSyncAccessSafe(a1, 1) >= 0 )
  {
    DmmResetModeState(*(PERESOURCE **)(v2 + 3912), -1);
    DpiReleaseCoreSyncAccessSafe(a1, 1, v5);
  }
  return DpiPdoRemovePdoObjects(a1, 0, a2);
}
