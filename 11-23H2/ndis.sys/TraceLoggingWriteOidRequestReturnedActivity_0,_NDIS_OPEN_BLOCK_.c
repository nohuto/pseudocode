/*
 * XREFs of ??$TraceLoggingWriteOidRequestReturnedActivity@$0A@U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     _tlgKeywordOn
 */

void TraceLoggingWriteOidRequestReturnedActivity<0,_NDIS_OPEN_BLOCK>()
{
  __int64 v0; // r9
  __int64 v1; // r10
  const struct _NDIS_OID_REQUEST *v2; // rcx
  const struct _NDIS_OID_REQUEST *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx
  int RequestVPortID; // [rsp+60h] [rbp-20h] BYREF
  int RequestSwitchID; // [rsp+64h] [rbp-1Ch] BYREF
  int v9; // [rsp+68h] [rbp-18h] BYREF
  int v10; // [rsp+6Ch] [rbp-14h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h] BYREF
  int v13; // [rsp+A0h] [rbp+20h] BYREF
  int RequestFlags; // [rsp+A8h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1C00F41D8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00F41D8, 1024LL) )
    {
      v11 = (unsigned __int16 *)(*(_QWORD *)(v1 + 24) + 72LL);
      v13 = *(_DWORD *)(v0 + 88);
      RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v0);
      RequestVPortID = GetRequestVPortID(v2);
      RequestSwitchID = GetRequestSwitchID(v3);
      v9 = *(_DWORD *)(v4 + 32);
      v10 = *(_DWORD *)(v4 + 4);
      v12 = *(_QWORD *)(v5 + 16) + 4008LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
        v6,
        byte_1C00DF5C8,
        (const GUID *)(v4 + 168),
        v4,
        &v12,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&RequestSwitchID,
        (__int64)&RequestVPortID,
        (__int64)&RequestFlags,
        (__int64)&v13,
        &v11);
    }
  }
}
