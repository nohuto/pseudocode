/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@3@Z @ 0x18000D324
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        const wchar_t **a9,
        __int64 *a10)
{
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  _BYTE v15[32]; // [rsp+30h] [rbp-89h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-69h]
  __int64 v17; // [rsp+58h] [rbp-61h]
  __int64 v18; // [rsp+60h] [rbp-59h]
  _DWORD v19[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v20; // [rsp+70h] [rbp-49h]
  __int64 v21; // [rsp+78h] [rbp-41h]
  __int64 v22; // [rsp+80h] [rbp-39h]
  __int64 v23; // [rsp+88h] [rbp-31h]
  __int64 v24; // [rsp+90h] [rbp-29h]
  __int64 v25; // [rsp+98h] [rbp-21h]
  const wchar_t *v26; // [rsp+A0h] [rbp-19h]
  int v27; // [rsp+A8h] [rbp-11h]
  int v28; // [rsp+ACh] [rbp-Dh]
  _DWORD *v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C0h] [rbp+7h]
  _DWORD v32[2]; // [rsp+C8h] [rbp+Fh] BYREF

  v29 = v32;
  v30 = 2LL;
  v32[1] = 0;
  v31 = *a10;
  v32[0] = *((unsigned __int16 *)a10 + 4);
  v10 = *a9;
  if ( *a9 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_BYTE *)v10 + v11) );
    v12 = v11 + 1;
  }
  else
  {
    v10 = &word_18035D8AA;
    v12 = 1;
  }
  v27 = v12;
  v24 = a8;
  v22 = a7;
  v26 = v10;
  v28 = 0;
  v25 = 8LL;
  v13 = *a6;
  v16 = v19;
  v20 = v13;
  v23 = 1LL;
  v21 = 16LL;
  v17 = 2LL;
  v18 = *a5;
  v19[0] = *((unsigned __int16 *)a5 + 4);
  v19[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v15);
}
