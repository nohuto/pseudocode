/*
 * XREFs of ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall ArManagerDestroy(struct _ACTIVITY_RESTARTER *a1)
{
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v2, 0, 0x88uLL);
  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v2);
  ArManagerRundown(a1);
  HamDisconnectFromServer(*((_QWORD *)a1 + 10));
  HampFreeHeap(a1);
  CempLockTrackerClearForThread(ArLockTrackerId);
}
