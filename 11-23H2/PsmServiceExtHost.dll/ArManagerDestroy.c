/*
 * XREFs of ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 */

void __fastcall ArManagerDestroy(struct _ACTIVITY_RESTARTER *a1)
{
  PVOID v1; // rbx
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = ArGlobals;
  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v2);
  ArManagerRundown((struct _ACTIVITY_RESTARTER *)v1);
  HamDisconnectFromServer(*((_QWORD *)v1 + 10));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  CempLockTrackerClearForThread(ArLockTrackerId);
}
