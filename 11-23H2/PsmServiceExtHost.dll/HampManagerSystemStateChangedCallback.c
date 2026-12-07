/*
 * XREFs of ?HampManagerSystemStateChangedCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_SYSTEM_STATE_TRACKER_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HampManagerSystemStateChangedCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext,
        int *Buffer)
{
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v7; // rbx
  int v9; // eax
  int v10; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v11[144]; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+D0h] [rbp-48h] BYREF
  int *v13; // [rsp+F0h] [rbp-28h]
  int v14; // [rsp+F8h] [rbp-20h]
  int v15; // [rsp+FCh] [rbp-1Ch]

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v11);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1CEF,
      0LL,
      0LL,
      2u,
      &v12);
  }
  for ( i = HampHostEnumerateHostsInNode(CallbackContext + 44, 0, 0LL); ; i = HampManagerGetNextHost(v7) )
  {
    v7 = i;
    if ( !i )
    {
      break;
    }
    HampHostAmbientStateChanged((_RTL_SRWLOCK *)i, Buffer, 4);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v9 = *Buffer;
    v15 = 0;
    v10 = v9;
    v14 = 4;
    v13 = &v10;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1DDA,
      0LL,
      0LL,
      3u,
      &v12);
  }
  return 0LL;
}
