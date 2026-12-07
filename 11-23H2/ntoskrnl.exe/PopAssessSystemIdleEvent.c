/*
 * XREFs of PopAssessSystemIdleEvent
 * Callers:
 *     PopIsSystemIdle
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

__int64 __fastcall PopAssessSystemIdleEvent(int *a1, unsigned int a2, unsigned __int64 *a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r8
  bool v6; // zf
  int v7; // esi
  int v8; // eax
  REGHANDLE v9; // rdi
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  int *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  int *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  int *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  unsigned int *v26; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+ACh] [rbp+33h]

  v4 = 0;
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *((_QWORD *)a1 + 1);
  if ( *((_BYTE *)a1 + 16) )
  {
    *a3 = -1LL;
  }
  else
  {
    *a3 = v5;
    if ( a2 )
    {
      v4 = v5 < a2;
    }
    else
    {
      v4 = 2;
    }
  }
  v6 = PopDiagHandleRegistered == 0;
  v7 = *((unsigned __int8 *)a1 + 16);
  v8 = *a1;
  *((_BYTE *)a1 + 48) = v7;
  *((_QWORD *)a1 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *((_QWORD *)a1 + 4) = v5;
  *((_QWORD *)a1 + 5) = a2;
  a1[13] = v4;
  v15 = v4;
  v13 = a2;
  v12 = v5;
  v11 = v8;
  if ( !v6 )
  {
    v9 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SYSTEM_IDLE_EVENT_ASSESSMENT) )
    {
      UserData.Reserved = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      UserData.Ptr = (ULONGLONG)&v11;
      v17 = &v12;
      UserData.Size = 4;
      v20 = (int *)&v13;
      v23 = &v14;
      v26 = &v15;
      v18 = 4;
      v21 = 4;
      v24 = 4;
      v27 = 4;
      v14 = v7;
      EtwWrite(v9, &POP_ETW_EVENT_SYSTEM_IDLE_EVENT_ASSESSMENT, 0LL, 5u, &UserData);
    }
  }
  return v4;
}
