/*
 * XREFs of ??$ndisAzTelemetryOidDelivered@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?IsOidTelemetryFilterEnabled@@YA_NKPEAU_NDIS_OID_REQUEST_RESERVED@@@Z
 *     _tlgKeywordOn
 */

void __fastcall ndisAzTelemetryOidDelivered<_NDIS_MINIPORT_BLOCK>(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2)
{
  unsigned int v3; // r9d
  __int64 v4; // r11
  __int64 v5; // r11
  const struct _NDIS_OID_REQUEST *v6; // rcx
  const struct _NDIS_OID_REQUEST *v7; // rcx
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r9
  int RequestVPortID; // [rsp+60h] [rbp-28h] BYREF
  int RequestSwitchID; // [rsp+64h] [rbp-24h] BYREF
  int v13; // [rsp+68h] [rbp-20h] BYREF
  int v14; // [rsp+6Ch] [rbp-1Ch] BYREF
  _UNICODE_STRING *pAdapterInstanceName; // [rsp+70h] [rbp-18h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+78h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+18h] BYREF
  int RequestFlags; // [rsp+A8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1C00F41D8 > 4 && tlgKeywordOn((__int64)&dword_1C00F41D8, 1024LL) )
  {
    if ( ((*(_DWORD *)(v4 + 88) >> 28) & 3) != 0 )
    {
      if ( ((*(_DWORD *)(v4 + 88) >> 28) & 3) != 2 )
      {
        return;
      }
    }
    else
    {
      if ( !IsOidTelemetryFilterEnabled(*(_DWORD *)(v4 + 32), (struct _NDIS_OID_REQUEST_RESERVED *)(v4 + 72)) )
      {
        return;
      }
      v3 = dword_1C00F41D8;
    }
    if ( v3 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C00F41D8, 1024LL) )
      {
        pAdapterInstanceName = a1->pAdapterInstanceName;
        v17 = *(_DWORD *)(v5 + 88);
        RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v5);
        RequestVPortID = GetRequestVPortID(v6);
        RequestSwitchID = GetRequestSwitchID(v7);
        v13 = *(_DWORD *)(v8 + 32);
        v14 = *(_DWORD *)(v8 + 4);
        p_InterfaceGuid = &a1->InterfaceGuid;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v9,
          byte_1C00DF635,
          (const GUID *)(v8 + 168),
          v10,
          (__int64 *)&p_InterfaceGuid,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&RequestSwitchID,
          (__int64)&RequestVPortID,
          (__int64)&RequestFlags,
          (__int64)&v17,
          (unsigned __int16 **)&pAdapterInstanceName);
      }
    }
  }
}
