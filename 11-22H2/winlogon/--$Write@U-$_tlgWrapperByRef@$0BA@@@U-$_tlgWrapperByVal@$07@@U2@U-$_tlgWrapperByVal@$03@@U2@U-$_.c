/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U4@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@645@Z @ 0x1400017D8
 * Callers:
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009CAB0 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020414 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _BYTE v14[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v15; // [rsp+50h] [rbp-91h]
  int v16; // [rsp+58h] [rbp-89h]
  int v17; // [rsp+5Ch] [rbp-85h]
  __int64 v18; // [rsp+60h] [rbp-81h]
  int v19; // [rsp+68h] [rbp-79h]
  int v20; // [rsp+6Ch] [rbp-75h]
  __int64 v21; // [rsp+70h] [rbp-71h]
  int v22; // [rsp+78h] [rbp-69h]
  int v23; // [rsp+7Ch] [rbp-65h]
  __int64 v24; // [rsp+80h] [rbp-61h]
  int v25; // [rsp+88h] [rbp-59h]
  int v26; // [rsp+8Ch] [rbp-55h]
  __int64 v27; // [rsp+90h] [rbp-51h]
  int v28; // [rsp+98h] [rbp-49h]
  int v29; // [rsp+9Ch] [rbp-45h]
  __int64 v30; // [rsp+A0h] [rbp-41h]
  int v31; // [rsp+A8h] [rbp-39h]
  int v32; // [rsp+ACh] [rbp-35h]
  __int64 v33; // [rsp+B0h] [rbp-31h]
  int v34; // [rsp+B8h] [rbp-29h]
  int v35; // [rsp+BCh] [rbp-25h]
  __int64 v36; // [rsp+C0h] [rbp-21h]
  int v37; // [rsp+C8h] [rbp-19h]
  int v38; // [rsp+CCh] [rbp-15h]
  __int64 v39; // [rsp+D0h] [rbp-11h]
  int v40; // [rsp+D8h] [rbp-9h]
  int v41; // [rsp+DCh] [rbp-5h]

  v41 = 0;
  v38 = 0;
  v35 = 0;
  v32 = 0;
  v29 = 0;
  v26 = 0;
  v23 = 0;
  v20 = 0;
  v17 = 0;
  v39 = a13;
  v36 = a12;
  v33 = a11;
  v30 = a10;
  v27 = a9;
  v24 = a8;
  v21 = a7;
  v18 = a6;
  v34 = 1;
  v31 = 1;
  v40 = 4;
  v15 = *a5;
  v37 = 8;
  v28 = 8;
  v25 = 4;
  v22 = 8;
  v19 = 8;
  v16 = 16;
  return tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1400DD788, a2, a3, a4, 0xBu, (PEVENT_DATA_DESCRIPTOR)v14);
}
