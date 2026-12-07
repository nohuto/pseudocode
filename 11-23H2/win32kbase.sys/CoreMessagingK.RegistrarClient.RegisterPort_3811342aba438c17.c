/*
 * XREFs of ?RegisterPort@RegistrarClient@CoreMessagingK@@SAJPEBGPEBU_GUID@@@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::RegisterPort(const unsigned __int16 *a1, const struct _GUID *a2)
{
  struct _GUID v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  int v10; // [rsp+50h] [rbp-29h]
  struct _GUID v11; // [rsp+60h] [rbp-19h] BYREF
  __int128 v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+80h] [rbp+7h]
  __int128 v14; // [rsp+90h] [rbp+17h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+27h]
  const unsigned __int16 *v16; // [rsp+E0h] [rbp+67h] BYREF
  const struct _GUID *v17; // [rsp+E8h] [rbp+6Fh] BYREF
  void *v18; // [rsp+F0h] [rbp+77h] BYREF
  const WCHAR *v19; // [rsp+F8h] [rbp+7Fh] BYREF

  v16 = a1;
  CoreMessagingK::RegistrarClient::s_Reply_Result = 27;
  v12 = 0LL;
  v3 = *a2;
  v18 = &CoreMessagingK::SendHost::s_Vtbl;
  v16 = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  v10 = 1;
  LODWORD(v12) = 1;
  v11 = v3;
  v14 = v12;
  v15 = 0LL;
  v4 = CoreUICallSend(
         (struct IMessageCallSendHost *)&v18,
         (__int64)&v17,
         1LL,
         1,
         0xBu,
         byte_1C023F68E,
         L"Kernel\\MIT\\InputPort",
         &v14,
         &v16,
         &v11,
         v10);
  if ( v4 < 0 )
  {
    v8 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v4);
  }
  else
  {
    v8 = CoreMessagingK::RegistrarClient::s_Reply_Result != 0 ? 0xC0000001 : 0;
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    LODWORD(v16) = v8;
    v17 = a2;
    v19 = L"Kernel\\MIT\\InputPort";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v5,
      byte_1C025848B,
      v6,
      v7,
      &v19,
      (__int64 *)&v17,
      (__int64)&v16);
  }
  return v8;
}
