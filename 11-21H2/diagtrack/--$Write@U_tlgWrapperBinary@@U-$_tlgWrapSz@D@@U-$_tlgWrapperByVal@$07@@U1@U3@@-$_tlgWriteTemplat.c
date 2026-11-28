/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@35@Z @ 0x18000D09C
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        const wchar_t **a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9)
{
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[32]; // [rsp+30h] [rbp-71h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-51h]
  __int64 v15; // [rsp+58h] [rbp-49h]
  __int64 v16; // [rsp+60h] [rbp-41h]
  _DWORD v17[2]; // [rsp+68h] [rbp-39h] BYREF
  const wchar_t *v18; // [rsp+70h] [rbp-31h]
  int v19; // [rsp+78h] [rbp-29h]
  int v20; // [rsp+7Ch] [rbp-25h]
  __int64 v21; // [rsp+80h] [rbp-21h]
  __int64 v22; // [rsp+88h] [rbp-19h]
  _DWORD *v23; // [rsp+90h] [rbp-11h]
  __int64 v24; // [rsp+98h] [rbp-9h]
  __int64 v25; // [rsp+A0h] [rbp-1h]
  _DWORD v26[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+Fh]
  __int64 v28; // [rsp+B8h] [rbp+17h]

  v27 = a9;
  v23 = v26;
  v25 = *a8;
  v26[0] = *((unsigned __int16 *)a8 + 4);
  v21 = a7;
  v28 = 8LL;
  v24 = 2LL;
  v26[1] = 0;
  v9 = *a6;
  v22 = 8LL;
  if ( v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_BYTE *)v9 + v10) );
    v11 = v10 + 1;
  }
  else
  {
    v9 = &word_18035D8AA;
    v11 = 1;
  }
  v19 = v11;
  v18 = v9;
  v14 = v17;
  v20 = 0;
  v15 = 2LL;
  v16 = *a5;
  v17[0] = *((unsigned __int16 *)a5 + 4);
  v17[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v13);
}
