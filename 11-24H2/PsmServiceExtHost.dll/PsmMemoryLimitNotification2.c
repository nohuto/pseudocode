/*
 * XREFs of PsmMemoryLimitNotification2
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempLockTrackerIsSetForThread
 *     memcpy_0
 *     memset_0
 */

void __fastcall PsmMemoryLimitNotification2(
        void *Src,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  int v9; // ebx
  ULONG v10; // eax
  _BYTE v11[80]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v12[144]; // [rsp+80h] [rbp-B8h] BYREF

  memset_0(v12, 0, 0x88uLL);
  if ( CempLockTrackerIsSetForThread() )
  {
    v9 = 0;
  }
  else
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v12);
    v9 = 1;
  }
  memset_0(v11, 0, 0x44uLL);
  v10 = RtlLengthSid(Src);
  memcpy_0(v11, Src, v10);
  ModernResourceEnforcer::MemoryLimitNotification(
    *((ModernResourceEnforcer **)RmSvcGlobals + 5),
    (union _RM_SID *)v11,
    a2,
    a3,
    a4,
    a5);
  if ( v9 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
}
