/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x18000C098
 * Callers:
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A4D54 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9)
{
  __int64 v9; // rcx
  _BYTE v11[32]; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v12; // [rsp+50h] [rbp-41h]
  __int64 v13; // [rsp+58h] [rbp-39h]
  __int64 v14; // [rsp+60h] [rbp-31h]
  _DWORD v15[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v16; // [rsp+70h] [rbp-21h]
  __int64 v17; // [rsp+78h] [rbp-19h]
  __int64 v18; // [rsp+80h] [rbp-11h]
  __int64 v19; // [rsp+88h] [rbp-9h]
  __int64 v20; // [rsp+90h] [rbp-1h]
  __int64 v21; // [rsp+98h] [rbp+7h]
  __int64 v22; // [rsp+A0h] [rbp+Fh]
  __int64 v23; // [rsp+A8h] [rbp+17h]

  v22 = a9;
  v23 = 8LL;
  v19 = 8LL;
  v17 = 8LL;
  v9 = *a8;
  v18 = a7;
  v16 = a6;
  v12 = v15;
  v20 = v9;
  v21 = 16LL;
  v13 = 2LL;
  v15[1] = 0;
  v14 = *a5;
  v15[0] = *((unsigned __int16 *)a5 + 4);
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044C298, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v11);
}
