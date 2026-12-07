/*
 * XREFs of ?UnregisterPort@RegistrarClient@CoreMessagingK@@SAJPEBU_GUID@@@Z
 * Callers:
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::UnregisterPort(const struct _GUID *a1)
{
  struct _GUID v1; // xmm0
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-19h] BYREF
  void *v7; // [rsp+48h] [rbp-11h] BYREF
  struct _GUID v8; // [rsp+50h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+60h] [rbp+7h] BYREF
  const struct _GUID *v10; // [rsp+80h] [rbp+27h]
  int v11; // [rsp+88h] [rbp+2Fh]
  int v12; // [rsp+8Ch] [rbp+33h]
  __int64 *v13; // [rsp+90h] [rbp+37h]
  int v14; // [rsp+98h] [rbp+3Fh]
  int v15; // [rsp+9Ch] [rbp+43h]

  v1 = *a1;
  v6 = 0LL;
  v7 = &CoreMessagingK::SendHost::s_Vtbl;
  CoreMessagingK::RegistrarClient::s_Reply_Result = 27;
  v8 = v1;
  v3 = CoreUICallSend((struct IMessageCallSendHost *)&v7, (__int64)&v6, 1LL, 1, 0xFu, byte_1C023F63D, &v8);
  if ( v3 < 0 )
  {
    v4 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v3);
  }
  else
  {
    if ( CoreMessagingK::RegistrarClient::s_Reply_Result )
    {
      CoreMessagingK::Runtime::BugCheck(1030, CoreMessagingK::RegistrarClient::s_Reply_Result, 0LL);
    }
    v4 = 0;
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v15 = 0;
    v12 = 0;
    v13 = &v6;
    v14 = 4;
    LODWORD(v6) = v4;
    v10 = a1;
    v11 = 16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C025845B, 0LL, 0LL, 4u, &v9);
  }
  return v4;
}
