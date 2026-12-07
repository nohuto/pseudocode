/*
 * XREFs of ?RmpUtilCheckStopLockTracking@@YAXK@Z
 * Callers:
 *     ?RmSrvResourceSetReleaseResources@@YAJPEAU_RM_SERVICE_GLOBALS@@_K@Z
 * Callees:
 *     CempLockTrackerClearForThread
 */

void __fastcall RmpUtilCheckStopLockTracking(int a1)
{
  if ( a1 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
}
