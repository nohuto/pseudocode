/*
 * XREFs of PopIsSystemIdle
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PopAssessSystemIdleEvent
 */

bool __fastcall PopIsSystemIdle(int *a1, unsigned int a2, unsigned __int64 *a3, __int64 a4)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  unsigned int i; // esi
  bool v11; // bl
  bool v12; // zf
  REGHANDLE v13; // rdi
  unsigned __int64 v15; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-31h] BYREF
  int v17; // [rsp+40h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-21h] BYREF
  int *v19; // [rsp+58h] [rbp-11h]
  __int64 v20; // [rsp+60h] [rbp-9h]
  unsigned __int64 *v21; // [rsp+68h] [rbp-1h]
  __int64 v22; // [rsp+70h] [rbp+7h]

  v15 = 0LL;
  v4 = 0;
  v5 = -1LL;
  for ( i = 0; i < 4; ++i )
  {
    if ( (unsigned int)PopAssessSystemIdleEvent(a1, a2, &v15) )
    {
      v4 |= 1 << i;
    }
    if ( v5 >= v15 )
    {
      v5 = v15;
    }
    a1 += 14;
  }
  *a3 = v5;
  v11 = v4 == 0;
  *(_DWORD *)(a4 + 8) = a2;
  v12 = PopDiagHandleRegistered == 0;
  *(_QWORD *)a4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_DWORD *)(a4 + 12) = v4;
  *(_BYTE *)(a4 + 16) = v4 == 0;
  v17 = v4;
  v16 = a2;
  if ( !v12 )
  {
    v13 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SYSTEM_IDLE_ASSESSMENT) )
    {
      UserData.Ptr = (ULONGLONG)&v16;
      LODWORD(v15) = v11;
      v19 = &v17;
      *(_QWORD *)&UserData.Size = 4LL;
      v21 = &v15;
      v20 = 4LL;
      v22 = 4LL;
      EtwWrite(v13, &POP_ETW_EVENT_SYSTEM_IDLE_ASSESSMENT, 0LL, 3u, &UserData);
    }
  }
  return v11;
}
