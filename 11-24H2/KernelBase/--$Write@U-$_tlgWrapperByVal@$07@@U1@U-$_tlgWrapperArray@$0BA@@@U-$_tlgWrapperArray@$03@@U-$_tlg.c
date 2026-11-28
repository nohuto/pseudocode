/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperArray@$0BA@@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U3@U3@U3@U3@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperArray@$0BA@@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@5555AEBU?$_tlgWrapperArray@$07@@@Z @ 0x1800030B0
 * Callers:
 *     ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z @ 0x180175668 (-ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F50 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<16>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        __int64 *a14,
        __int64 *a15)
{
  int v15; // eax
  _BYTE v17[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  __int64 *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]
  __int64 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  __int64 *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  __int64 v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  __int64 v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  __int64 *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  __int64 v59; // [rsp+160h] [rbp+60h]
  int v60; // [rsp+168h] [rbp+68h]
  int v61; // [rsp+16Ch] [rbp+6Ch]
  __int64 *v62; // [rsp+170h] [rbp+70h]
  __int64 v63; // [rsp+178h] [rbp+78h]
  __int64 v64; // [rsp+180h] [rbp+80h]
  int v65; // [rsp+188h] [rbp+88h]
  int v66; // [rsp+18Ch] [rbp+8Ch]

  v63 = 2LL;
  v66 = 0;
  v58 = 2LL;
  v61 = 0;
  v64 = *a15;
  v65 = 8 * *((unsigned __int16 *)a15 + 4);
  v62 = a15 + 1;
  v53 = 2LL;
  v56 = 0;
  v48 = 2LL;
  v59 = *a14;
  v60 = 4 * *((unsigned __int16 *)a14 + 4);
  v57 = a14 + 1;
  v51 = 0;
  v43 = 2LL;
  v46 = 0;
  v54 = *a13;
  v55 = 4 * *((unsigned __int16 *)a13 + 4);
  v52 = a13 + 1;
  v38 = 2LL;
  v41 = 0;
  v33 = 2LL;
  v49 = *a12;
  v50 = 4 * *((unsigned __int16 *)a12 + 4);
  v47 = a12 + 1;
  v36 = 0;
  v28 = 2LL;
  v31 = 0;
  v44 = *a11;
  v45 = 4 * *((unsigned __int16 *)a11 + 4);
  v42 = a11 + 1;
  v39 = *a10;
  v15 = 2 * *((unsigned __int16 *)a10 + 4);
  v37 = a10 + 1;
  v40 = v15;
  v34 = *a9;
  v35 = *((unsigned __int16 *)a9 + 4);
  v32 = a9 + 1;
  v29 = *a8;
  v30 = 4 * *((unsigned __int16 *)a8 + 4);
  v27 = a8 + 1;
  v23 = 2LL;
  v26 = 0;
  v21 = 8LL;
  v19 = 8LL;
  v24 = *a7;
  v25 = 16 * *((unsigned __int16 *)a7 + 4);
  v20 = a6;
  v18 = a5;
  v22 = a7 + 1;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 22, v17);
}
