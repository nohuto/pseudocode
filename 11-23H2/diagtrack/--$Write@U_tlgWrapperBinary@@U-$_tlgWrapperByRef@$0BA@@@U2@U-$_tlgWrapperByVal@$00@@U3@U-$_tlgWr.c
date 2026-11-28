/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002BCC
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v11; // rcx
  _BYTE v13[32]; // [rsp+30h] [rbp-A1h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-81h]
  __int64 v15; // [rsp+58h] [rbp-79h]
  __int64 v16; // [rsp+60h] [rbp-71h]
  _DWORD v17[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v18; // [rsp+70h] [rbp-61h]
  __int64 v19; // [rsp+78h] [rbp-59h]
  __int64 v20; // [rsp+80h] [rbp-51h]
  __int64 v21; // [rsp+88h] [rbp-49h]
  __int64 v22; // [rsp+90h] [rbp-41h]
  __int64 v23; // [rsp+98h] [rbp-39h]
  __int64 v24; // [rsp+A0h] [rbp-31h]
  __int64 v25; // [rsp+A8h] [rbp-29h]
  __int64 v26; // [rsp+B0h] [rbp-21h]
  __int64 v27; // [rsp+B8h] [rbp-19h]
  _DWORD *v28; // [rsp+C0h] [rbp-11h]
  __int64 v29; // [rsp+C8h] [rbp-9h]
  __int64 v30; // [rsp+D0h] [rbp-1h]
  _DWORD v31[2]; // [rsp+D8h] [rbp+7h] BYREF

  v28 = v31;
  v29 = 2LL;
  v31[1] = 0;
  v30 = *a11;
  v31[0] = *((unsigned __int16 *)a11 + 4);
  v26 = a10;
  v24 = a9;
  v22 = a8;
  v27 = 8LL;
  v25 = 1LL;
  v23 = 1LL;
  v20 = *a7;
  v21 = 16LL;
  v19 = 16LL;
  v11 = *a6;
  v14 = v17;
  v18 = v11;
  v15 = 2LL;
  v17[1] = 0;
  v16 = *a5;
  v17[0] = *((unsigned __int16 *)a5 + 4);
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044C298, a2, 0, 0, 0xBu, (PEVENT_DATA_DESCRIPTOR)v13);
}
