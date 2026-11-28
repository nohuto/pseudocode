/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperPtrSize@@3334444@Z @ 0x180603924
 * Callers:
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1806044B0 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        __int64 *a14)
{
  _BYTE v15[32]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v16; // [rsp+50h] [rbp-A9h]
  __int64 v17; // [rsp+58h] [rbp-A1h]
  __int64 v18; // [rsp+60h] [rbp-99h]
  __int64 v19; // [rsp+68h] [rbp-91h]
  __int64 v20; // [rsp+70h] [rbp-89h]
  int v21; // [rsp+78h] [rbp-81h]
  int v22; // [rsp+7Ch] [rbp-7Dh]
  __int64 v23; // [rsp+80h] [rbp-79h]
  __int64 v24; // [rsp+88h] [rbp-71h]
  __int64 v25; // [rsp+90h] [rbp-69h]
  __int64 v26; // [rsp+98h] [rbp-61h]
  __int64 v27; // [rsp+A0h] [rbp-59h]
  __int64 v28; // [rsp+A8h] [rbp-51h]
  __int64 v29; // [rsp+B0h] [rbp-49h]
  int v30; // [rsp+B8h] [rbp-41h]
  int v31; // [rsp+BCh] [rbp-3Dh]
  __int64 v32; // [rsp+C0h] [rbp-39h]
  int v33; // [rsp+C8h] [rbp-31h]
  int v34; // [rsp+CCh] [rbp-2Dh]
  __int64 v35; // [rsp+D0h] [rbp-29h]
  int v36; // [rsp+D8h] [rbp-21h]
  int v37; // [rsp+DCh] [rbp-1Dh]
  __int64 v38; // [rsp+E0h] [rbp-19h]
  int v39; // [rsp+E8h] [rbp-11h]
  int v40; // [rsp+ECh] [rbp-Dh]

  v28 = 4LL;
  v40 = 0;
  v37 = 0;
  v34 = 0;
  v38 = *a14;
  v39 = *((_DWORD *)a14 + 2);
  v31 = 0;
  v26 = 4LL;
  v35 = *a13;
  v36 = *((_DWORD *)a13 + 2);
  v24 = 4LL;
  v22 = 0;
  v32 = *a12;
  v33 = *((_DWORD *)a12 + 2);
  v19 = 4LL;
  v17 = 4LL;
  v29 = *a11;
  v30 = *((_DWORD *)a11 + 2);
  v27 = a10;
  v25 = a9;
  v23 = a8;
  v20 = *a7;
  v21 = *((_DWORD *)a7 + 2);
  v18 = a6;
  v16 = a5;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v15);
}
