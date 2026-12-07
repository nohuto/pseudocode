/*
 * XREFs of ?RegisterPort@RegistrarClient@CoreMessagingK@@SAJPEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::RegisterPort(
        const struct _GUID *a1,
        const struct _UNICODE_STRING *a2)
{
  struct _GUID v3; // xmm0
  unsigned int v4; // ebx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  PWCH Buffer; // [rsp+38h] [rbp-40h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  struct _GUID v13; // [rsp+60h] [rbp-18h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+28h] BYREF
  void *v15; // [rsp+A8h] [rbp+30h] BYREF
  const WCHAR *v16; // [rsp+B0h] [rbp+38h] BYREF
  const struct _GUID *v17; // [rsp+B8h] [rbp+40h] BYREF

  CoreMessagingK::RegistrarClient::s_Reply_Result = 27;
  v12 = 0LL;
  v3 = *a1;
  v4 = 0;
  v15 = &CoreMessagingK::SendHost::s_Vtbl;
  Buffer = a2->Buffer;
  v14 = 0LL;
  v13 = v3;
  v6 = CoreUICallSend(
         (struct IMessageCallSendHost *)&v15,
         (__int64)&v14,
         1LL,
         1,
         0xEu,
         byte_1C023F6A2,
         &v13,
         Buffer,
         &v12);
  if ( v6 < 0 )
  {
    v4 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v6);
  }
  else if ( CoreMessagingK::RegistrarClient::s_Reply_Result )
  {
    CoreMessagingK::Runtime::BugCheck(1029, CoreMessagingK::RegistrarClient::s_Reply_Result, 0LL);
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v16 = a2->Buffer;
    LODWORD(v14) = v4;
    v17 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v7,
      byte_1C0258423,
      v8,
      v9,
      (__int64 *)&v17,
      &v16,
      (__int64)&v14);
  }
  return v4;
}
