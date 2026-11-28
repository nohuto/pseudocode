/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@44433@Z @ 0x1806B6204
 * Callers:
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1806B6F5C (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11)
{
  _BYTE v12[32]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h]
  __int64 v14; // [rsp+58h] [rbp-59h]
  __int64 v15; // [rsp+60h] [rbp-51h]
  int v16; // [rsp+68h] [rbp-49h]
  int v17; // [rsp+6Ch] [rbp-45h]
  __int64 v18; // [rsp+70h] [rbp-41h]
  int v19; // [rsp+78h] [rbp-39h]
  int v20; // [rsp+7Ch] [rbp-35h]
  __int64 v21; // [rsp+80h] [rbp-31h]
  int v22; // [rsp+88h] [rbp-29h]
  int v23; // [rsp+8Ch] [rbp-25h]
  __int64 v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+98h] [rbp-19h]
  int v26; // [rsp+9Ch] [rbp-15h]
  __int64 v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+A8h] [rbp-9h]
  __int64 v29; // [rsp+B0h] [rbp-1h]
  __int64 v30; // [rsp+B8h] [rbp+7h]

  v29 = a11;
  v27 = a10;
  v24 = *a9;
  v25 = *((_DWORD *)a9 + 2);
  v30 = 4LL;
  v28 = 4LL;
  v21 = *a8;
  v22 = *((_DWORD *)a8 + 2);
  v26 = 0;
  v23 = 0;
  v18 = *a7;
  v19 = *((_DWORD *)a7 + 2);
  v15 = *a6;
  v16 = *((_DWORD *)a6 + 2);
  v13 = a5;
  v20 = 0;
  v17 = 0;
  v14 = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v12);
}
