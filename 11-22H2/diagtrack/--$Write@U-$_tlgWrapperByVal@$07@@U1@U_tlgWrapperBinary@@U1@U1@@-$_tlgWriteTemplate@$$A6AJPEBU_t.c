/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU_tlgWrapperBinary@@33@Z @ 0x18000BF08
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A3C08 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE v10[32]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v11; // [rsp+50h] [rbp-41h]
  __int64 v12; // [rsp+58h] [rbp-39h]
  __int64 v13; // [rsp+60h] [rbp-31h]
  __int64 v14; // [rsp+68h] [rbp-29h]
  _DWORD *v15; // [rsp+70h] [rbp-21h]
  __int64 v16; // [rsp+78h] [rbp-19h]
  __int64 v17; // [rsp+80h] [rbp-11h]
  _DWORD v18[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v19; // [rsp+90h] [rbp-1h]
  __int64 v20; // [rsp+98h] [rbp+7h]
  __int64 v21; // [rsp+A0h] [rbp+Fh]
  __int64 v22; // [rsp+A8h] [rbp+17h]

  v21 = a9;
  v19 = a8;
  v15 = v18;
  v17 = *a7;
  v18[0] = *((unsigned __int16 *)a7 + 4);
  v13 = a6;
  v11 = a5;
  v22 = 8LL;
  v20 = 8LL;
  v14 = 8LL;
  v12 = 8LL;
  v16 = 2LL;
  v18[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044F228, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v10);
}
