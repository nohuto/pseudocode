/*
 * XREFs of HamRpcSrvConnectExtendedExecution
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvConnect@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempRpcQueryClientInformation
 */

__int64 __fastcall HamRpcSrvConnectExtendedExecution(void *a1, _QWORD *a2, _QWORD *a3)
{
  int v5; // ebx
  struct _HAM_CLIENT_CONTEXT *v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  unsigned int v11; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+70h] [rbp-90h] BYREF
  struct _HAM_CLIENT_CONTEXT *v14; // [rsp+78h] [rbp-88h] BYREF
  _BYTE DestinationSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v17; // [rsp+E0h] [rbp-20h]
  unsigned int *v18; // [rsp+F0h] [rbp-10h]
  int v19; // [rsp+F8h] [rbp-8h]
  int v20; // [rsp+FCh] [rbp-4h]

  v14 = 0LL;
  Handle = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = CempRpcQueryClientInformation(a1, DestinationSid, &TokenInformation, &v11, 0LL, &Handle);
  if ( v5 < 0 )
  {
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v20 = 0;
      v18 = &v11;
      v11 = v5;
      v19 = 4;
      tlgWriteTransfer_EventWriteTransfer(v8, (unsigned __int8 *)dword_1800C1E83, 0LL, 0LL, 3u, &v16);
    }
  }
  else
  {
    v5 = HamSrvConnect(
           (const unsigned __int16 *)RmSvcGlobals + 1124,
           v11,
           DestinationSid,
           Handle,
           TokenInformation,
           2,
           0,
           v9,
           v10,
           (const unsigned __int16 **)&v16,
           &v14);
    if ( v5 < 0 )
    {
      v6 = v14;
    }
    else
    {
      v6 = 0LL;
      *a2 = v14;
      v5 = 0;
      *a3 = *((_QWORD *)&v17 + 1);
    }
    if ( v6 )
    {
      HamSrvDisconnect(v6);
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v5;
}
