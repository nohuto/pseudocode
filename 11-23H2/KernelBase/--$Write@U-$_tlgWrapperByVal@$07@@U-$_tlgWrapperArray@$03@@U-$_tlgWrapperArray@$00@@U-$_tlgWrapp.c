/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@4444@Z @ 0x18016CF10
 * Callers:
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000G@Z @ 0x1800D9968 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000G@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12)
{
  int v12; // eax
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 *v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  __int64 *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  __int64 *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  __int64 *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  __int64 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+118h] [rbp+18h]
  int v46; // [rsp+11Ch] [rbp+1Ch]
  __int64 *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+13Ch] [rbp+3Ch]

  v48 = 2LL;
  v51 = 0;
  v43 = 2LL;
  v46 = 0;
  v49 = *a12;
  v50 = 4 * *((unsigned __int16 *)a12 + 4);
  v47 = a12 + 1;
  v38 = 2LL;
  v41 = 0;
  v33 = 2LL;
  v44 = *a11;
  v45 = 4 * *((unsigned __int16 *)a11 + 4);
  v42 = a11 + 1;
  v36 = 0;
  v28 = 2LL;
  v31 = 0;
  v39 = *a10;
  v40 = 4 * *((unsigned __int16 *)a10 + 4);
  v37 = a10 + 1;
  v23 = 2LL;
  v26 = 0;
  v18 = 2LL;
  v34 = *a9;
  v35 = 4 * *((unsigned __int16 *)a9 + 4);
  v32 = a9 + 1;
  v21 = 0;
  v16 = 8LL;
  v29 = *a8;
  v12 = 2 * *((unsigned __int16 *)a8 + 4);
  v27 = a8 + 1;
  v30 = v12;
  v24 = *a7;
  v25 = *((unsigned __int16 *)a7 + 4);
  v22 = a7 + 1;
  v19 = *a6;
  v20 = 4 * *((unsigned __int16 *)a6 + 4);
  v15 = a5;
  v17 = a6 + 1;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0x11u, &v14);
}
