/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v5; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v3 = (const unsigned __int16 *)&unk_1400BB8F8;
  if ( a3 )
  {
    v3 = a3;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v10;
    v5 = -1LL;
    v7 = v3;
    do
    {
      ++v5;
    }
    while ( v3[v5] );
    v8 = 2 * v5 + 2;
    v9 = 0;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, &UserData);
  }
}
