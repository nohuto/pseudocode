/*
 * XREFs of ?HampPdcDamControlCallback@@YAJPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HampPdcDamControlCallback(struct _HAM_PDC_CONTEXT *a1, int a2)
{
  int v5; // [rsp+30h] [rbp-E8h] BYREF
  char v6[144]; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+D0h] [rbp-48h] BYREF
  int *v8; // [rsp+F0h] [rbp-28h]
  int v9; // [rsp+F8h] [rbp-20h]
  int v10; // [rsp+FCh] [rbp-1Ch]

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v6);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C25E8,
      0LL,
      0LL,
      2u,
      &v7);
  }
  if ( a2 < 0 )
  {
    HampPdcExitDamPhase(a1, 0);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v10 = 0;
    v8 = &v5;
    v5 = a2;
    v9 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C2471,
      0LL,
      0LL,
      3u,
      &v7);
  }
  return 0LL;
}
