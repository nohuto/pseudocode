/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76767@Z @ 0x18000C1DC
 * Callers:
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC444 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // rcx
  _BYTE v19[32]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  _DWORD v23[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int64 v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int64 v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  __int64 v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]

  v46 = a17;
  v44 = a16;
  v42 = a15;
  v40 = a14;
  v38 = a13;
  v36 = a12;
  v34 = a11;
  v32 = a10;
  v30 = a9;
  v28 = a8;
  v26 = a7;
  v25 = 16LL;
  v47 = 1LL;
  v45 = 4LL;
  v17 = *a6;
  v20 = v23;
  v24 = v17;
  v43 = 1LL;
  v41 = 4LL;
  v39 = 1LL;
  v22 = *a5;
  v23[0] = *((unsigned __int16 *)a5 + 4);
  v37 = 1LL;
  v35 = 4LL;
  v33 = 8LL;
  v31 = 8LL;
  v29 = 8LL;
  v27 = 8LL;
  v21 = 2LL;
  v23[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer(
           (__int64)&dword_1803FB270,
           a2,
           0LL,
           0LL,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
