/*
 * XREFs of PopExecuteSystemIdleAction
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PopUpdatePdcSystemIdleState
 */

__int64 __fastcall PopExecuteSystemIdleAction(int a1, unsigned __int8 a2, __int64 a3)
{
  int v3; // r14d
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  char v10; // cl
  unsigned int updated; // ebx
  bool v12; // zf
  REGHANDLE v13; // rdi
  int v15; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  unsigned int *v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  int *v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  v3 = a2;
  v6 = a1 - 1;
  if ( v6 && (v7 = v6 - 1) != 0 && (v8 = v7 - 1) != 0 && (v9 = v8 - 1) != 0 )
  {
    if ( v9 != 1 )
    {
      updated = -1073741811;
      goto LABEL_8;
    }
    v10 = 0;
  }
  else
  {
    v10 = a2;
  }
  updated = PopUpdatePdcSystemIdleState(v10);
LABEL_8:
  *(_DWORD *)(a3 + 8) = a1;
  v17 = a1;
  v12 = PopDiagHandleRegistered == 0;
  *(_QWORD *)a3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_BYTE *)(a3 + 12) = v3;
  *(_DWORD *)(a3 + 16) = updated;
  v16 = updated;
  if ( !v12 )
  {
    v13 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SIDLE_UPDATE_NOTIFICATION_WORKER) )
    {
      v15 = v3;
      UserData.Ptr = (ULONGLONG)&v15;
      *(_QWORD *)&UserData.Size = 4LL;
      v19 = &v16;
      v20 = 4LL;
      v21 = &v17;
      v22 = 4LL;
      EtwWrite(v13, &POP_ETW_EVENT_SIDLE_UPDATE_NOTIFICATION_WORKER, 0LL, 3u, &UserData);
    }
  }
  return updated;
}
