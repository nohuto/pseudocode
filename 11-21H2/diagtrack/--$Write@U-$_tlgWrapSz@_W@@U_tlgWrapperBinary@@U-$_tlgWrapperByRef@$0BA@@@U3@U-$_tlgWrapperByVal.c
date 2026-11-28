/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$00@@U4@U4@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$00@@6634@Z @ 0x1800086EC
 * Callers:
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 *a13)
{
  __int64 v14; // rdx
  int v15; // r8d
  const WCHAR *v16; // rcx
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rcx
  const WCHAR *v20; // rcx
  _BYTE v22[32]; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-B0h]
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  _DWORD v29[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  const WCHAR *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  _DWORD *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  _DWORD v46[2]; // [rsp+F8h] [rbp-8h] BYREF

  v43 = v46;
  v46[1] = 0;
  v14 = -1LL;
  v15 = 2;
  v45 = *a13;
  v46[0] = *((unsigned __int16 *)a13 + 4);
  v44 = 2LL;
  v16 = *a12;
  if ( *a12 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &LocaleName;
    v18 = 2;
  }
  v38 = a11;
  v36 = a10;
  v34 = a9;
  v40 = v16;
  v41 = v18;
  v42 = 0;
  v32 = *a8;
  v39 = 1LL;
  v37 = 1LL;
  v19 = *a7;
  v26 = v29;
  v30 = v19;
  v35 = 1LL;
  v33 = 16LL;
  v31 = 16LL;
  v28 = *a6;
  v29[0] = *((unsigned __int16 *)a6 + 4);
  v27 = 2LL;
  v29[1] = 0;
  v20 = *a5;
  if ( *a5 )
  {
    do
      ++v14;
    while ( v20[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v20 = &LocaleName;
  }
  v23 = v20;
  v24 = v15;
  v25 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)v22);
}
