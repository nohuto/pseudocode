/*
 * XREFs of ?PrepareConnection@RegistrarClient@CoreMessagingK@@SAJPEBUtagMsgRoutingInfo@@PEAW4MsgError@@PEAU_GUID@@@Z
 * Callers:
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@335@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::PrepareConnection(
        const struct tagMsgRoutingInfo *a1,
        enum MsgError *a2,
        struct _GUID *a3)
{
  __int128 v3; // xmm1
  unsigned int v4; // ebx
  __int128 v6; // xmm0
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // [rsp+60h] [rbp-69h] BYREF
  void *v15; // [rsp+68h] [rbp-61h] BYREF
  struct _GUID *v16; // [rsp+70h] [rbp-59h] BYREF
  __int64 v17; // [rsp+78h] [rbp-51h] BYREF
  __int64 v18; // [rsp+80h] [rbp-49h] BYREF
  __int128 v19; // [rsp+88h] [rbp-41h]
  __int128 v20; // [rsp+A8h] [rbp-21h]
  __int64 v21; // [rsp+B8h] [rbp-11h]
  _OWORD v22[3]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v23; // [rsp+F0h] [rbp+27h]
  __int64 v24; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v25; // [rsp+138h] [rbp+6Fh] BYREF
  int v26; // [rsp+148h] [rbp+7Fh] BYREF

  v3 = *((_OWORD *)a1 + 1);
  CoreMessagingK::RegistrarClient::s_Reply_Result = 27;
  v4 = 0;
  CoreMessagingK::RegistrarClient::s_Reply_Parameter1 = 0LL;
  v20 = 0LL;
  v6 = *(_OWORD *)a1;
  v15 = &CoreMessagingK::SendHost::s_Vtbl;
  v22[1] = v3;
  v19 = v6;
  v21 = 0LL;
  *(_QWORD *)&v20 = *((_QWORD *)a1 + 4);
  *((_QWORD *)&v19 + 1) = 0LL;
  v23 = 0LL;
  v22[0] = (unsigned __int64)v6;
  v22[2] = v20;
  v24 = 0LL;
  v9 = CoreUICallSend((struct IMessageCallSendHost *)&v15, (__int64)&v24, 1LL, 1, 3u, byte_1C023F678, v22);
  if ( v9 < 0 )
  {
    v4 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v9);
  }
  else
  {
    *(_DWORD *)a2 = CoreMessagingK::RegistrarClient::s_Reply_Result;
    *a3 = *(struct _GUID *)((char *)CoreMessagingK::RegistrarClient::s_Reply_Parameter1 + 24);
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    LODWORD(v24) = *(_DWORD *)a2;
    v16 = a3;
    v17 = (__int64)a1 + 24;
    v18 = *((_QWORD *)a1 + 1);
    v26 = *((_DWORD *)a1 + 1);
    v14 = *(_DWORD *)a1;
    v25 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v10,
      byte_1C025837B,
      v11,
      v12,
      (__int64)&v14,
      (__int64)&v26,
      (__int64)&v18,
      &v17,
      (__int64)&v25,
      (__int64)&v24,
      (__int64 *)&v16);
  }
  return v4;
}
