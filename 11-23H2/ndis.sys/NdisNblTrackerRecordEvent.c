/*
 * XREFs of NdisNblTrackerRecordEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 */

void __fastcall NdisNblTrackerRecordEvent(struct _NET_BUFFER_LIST *a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a1, 0LL, a3, a2, a4);
  }
}
