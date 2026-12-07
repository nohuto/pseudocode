/*
 * XREFs of ?UnregisterObject@RegistrarClient@CoreMessagingK@@SAJPEBG@Z
 * Callers:
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::UnregisterObject(const unsigned __int16 *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  int v8; // [rsp+48h] [rbp-9h]
  __int128 v9; // [rsp+58h] [rbp+7h]
  __int128 v10; // [rsp+78h] [rbp+27h] BYREF
  __int64 v11; // [rsp+88h] [rbp+37h]
  __int64 v12; // [rsp+C0h] [rbp+6Fh] BYREF
  void *v13; // [rsp+C8h] [rbp+77h] BYREF
  const WCHAR *v14; // [rsp+D0h] [rbp+7Fh] BYREF

  CoreMessagingK::RegistrarClient::s_Reply_Result = 27;
  v13 = &CoreMessagingK::SendHost::s_Vtbl;
  v12 = 0LL;
  v11 = 0LL;
  v8 = 1;
  v9 = 0LL;
  LODWORD(v9) = 1;
  v10 = v9;
  v2 = CoreUICallSend((struct IMessageCallSendHost *)&v13, (__int64)&v12, 1LL, 1, 0xDu, byte_1C023F69B, a1, &v10, v8);
  if ( v2 < 0 )
  {
    v6 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v2);
  }
  else
  {
    v6 = CoreMessagingK::RegistrarClient::s_Reply_Result != 0 ? 0xC0000001 : 0;
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    LODWORD(v12) = v6;
    v14 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v3,
      byte_1C0258347,
      v4,
      v5,
      &v14,
      (__int64)&v12);
  }
  return v6;
}
