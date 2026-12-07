/*
 * XREFs of HamRpcSrvConnectStateChangeNotifications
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

__int64 __fastcall HamRpcSrvConnectStateChangeNotifications(void *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v6; // ebx
  struct _HAM_CLIENT_CONTEXT *v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  unsigned int v12; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+70h] [rbp-90h] BYREF
  struct _HAM_CLIENT_CONTEXT *v15; // [rsp+78h] [rbp-88h] BYREF
  _BYTE DestinationSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[24]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-18h]
  unsigned int *v19; // [rsp+F0h] [rbp-10h]
  int v20; // [rsp+F8h] [rbp-8h]
  int v21; // [rsp+FCh] [rbp-4h]

  v15 = 0LL;
  Handle = 0LL;
  v18 = 0LL;
  *(_QWORD *)v17 = a2;
  *(_OWORD *)&v17[8] = 0LL;
  v6 = CempRpcQueryClientInformation(a1, DestinationSid, &TokenInformation, &v12, 0LL, &Handle);
  if ( v6 < 0 )
  {
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v21 = 0;
      v19 = &v12;
      v12 = v6;
      v20 = 4;
      tlgWriteTransfer_EventWriteTransfer(
        v9,
        (unsigned __int8 *)dword_1800C1E42,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  else
  {
    v6 = HamSrvConnect(
           (const unsigned __int16 *)RmSvcGlobals + 1124,
           v12,
           DestinationSid,
           Handle,
           TokenInformation,
           6,
           0,
           v10,
           v11,
           (const unsigned __int16 **)v17,
           &v15);
    if ( v6 < 0 )
    {
      v7 = v15;
    }
    else
    {
      v7 = 0LL;
      *a3 = v15;
      v6 = 0;
      *a4 = v18;
    }
    if ( v7 )
    {
      HamSrvDisconnect(v7);
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v6;
}
