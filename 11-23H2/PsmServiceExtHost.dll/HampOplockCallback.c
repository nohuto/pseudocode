/*
 * XREFs of ?HampOplockCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostTerminateIfSuspended@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAE@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerTerminateHostIfSuspended@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@W4_HOST_GROUP@@PEAE@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HampOplockCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext,
        char *Buffer,
        ULONG Length)
{
  unsigned __int8 v8; // dl
  __int64 v9; // rcx
  _QWORD *v10; // r8
  int v11; // edi
  unsigned int *v12; // rbx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  int v14; // edx
  struct _RM_HAM_ACTIVITY_HOST *v15; // rbx
  unsigned __int64 v16; // rsi
  int v17; // ebx
  ULONG v19; // [rsp+20h] [rbp-108h]
  unsigned __int8 v20[4]; // [rsp+30h] [rbp-F8h] BYREF
  int v21; // [rsp+34h] [rbp-F4h] BYREF
  char v22[144]; // [rsp+40h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+D0h] [rbp-58h] BYREF
  int *v24; // [rsp+F0h] [rbp-38h]
  int v25; // [rsp+F8h] [rbp-30h]
  int v26; // [rsp+FCh] [rbp-2Ch]

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v22);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1C6D,
      0LL,
      0LL,
      2u,
      &v23);
  }
  v8 = 4;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = HamOplockWatchStateNames;
    if ( StateName.Value == HamOplockWatchStateNames[v9] )
    {
      break;
    }
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= 4 )
    {
      goto LABEL_9;
    }
  }
  v8 = v9;
LABEL_9:
  v11 = v8 | 0x1000;
  if ( !Buffer || Length < 4 || (Length & 3) != 0 )
  {
    v17 = -1073741584;
    goto LABEL_26;
  }
  v12 = (unsigned int *)(Buffer + 4);
  if ( !*(_DWORD *)Buffer )
  {
    goto LABEL_24;
  }
  if ( *(_DWORD *)Buffer == -1 )
  {
    for ( i = HampHostEnumerateHostsInNode(CallbackContext + 44, 0, 0LL); ; i = HampManagerGetNextHost(v15) )
    {
      v15 = i;
      if ( !i )
      {
        break;
      }
      if ( !*((_BYTE *)i + 592) )
      {
        HampHostTerminateIfSuspended((__int64)i, v14, v11, v20);
      }
    }
LABEL_24:
    v17 = 0;
    goto LABEL_26;
  }
  v16 = *(unsigned int *)Buffer;
  if ( v16 <= ((unsigned __int64)Length >> 2) - 1 )
  {
    if ( *(_DWORD *)Buffer )
    {
      do
      {
        HampManagerTerminateHostIfSuspended((__int64)CallbackContext, *v12++, (__int64)v10, v11, v19, 0LL);
        --v16;
      }
      while ( v16 );
    }
    goto LABEL_24;
  }
  v17 = -1073741583;
LABEL_26:
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v26 = 0;
    v24 = &v21;
    v21 = v17;
    v25 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1C3F,
      0LL,
      0LL,
      3u,
      &v23);
  }
  return 0LL;
}
