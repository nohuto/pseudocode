/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18000B650
 * Callers:
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802562B0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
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
        __int64 a13)
{
  __int64 v13; // rcx
  _BYTE v15[32]; // [rsp+30h] [rbp-C1h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-A1h]
  __int64 v17; // [rsp+58h] [rbp-99h]
  __int64 v18; // [rsp+60h] [rbp-91h]
  _DWORD v19[2]; // [rsp+68h] [rbp-89h] BYREF
  __int64 v20; // [rsp+70h] [rbp-81h]
  __int64 v21; // [rsp+78h] [rbp-79h]
  __int64 v22; // [rsp+80h] [rbp-71h]
  __int64 v23; // [rsp+88h] [rbp-69h]
  __int64 v24; // [rsp+90h] [rbp-61h]
  __int64 v25; // [rsp+98h] [rbp-59h]
  __int64 v26; // [rsp+A0h] [rbp-51h]
  __int64 v27; // [rsp+A8h] [rbp-49h]
  __int64 v28; // [rsp+B0h] [rbp-41h]
  __int64 v29; // [rsp+B8h] [rbp-39h]
  __int64 v30; // [rsp+C0h] [rbp-31h]
  __int64 v31; // [rsp+C8h] [rbp-29h]
  __int64 v32; // [rsp+D0h] [rbp-21h]
  __int64 v33; // [rsp+D8h] [rbp-19h]
  __int64 v34; // [rsp+E0h] [rbp-11h]
  __int64 v35; // [rsp+E8h] [rbp-9h]

  v34 = a13;
  v32 = a12;
  v30 = a11;
  v28 = a10;
  v26 = a9;
  v24 = a8;
  v22 = a7;
  v35 = 1LL;
  v33 = 1LL;
  v31 = 4LL;
  v13 = *a6;
  v16 = v19;
  v20 = v13;
  v29 = 8LL;
  v27 = 8LL;
  v25 = 8LL;
  v18 = *a5;
  v19[0] = *((unsigned __int16 *)a5 + 4);
  v23 = 8LL;
  v21 = 16LL;
  v17 = 2LL;
  v19[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v15);
}
