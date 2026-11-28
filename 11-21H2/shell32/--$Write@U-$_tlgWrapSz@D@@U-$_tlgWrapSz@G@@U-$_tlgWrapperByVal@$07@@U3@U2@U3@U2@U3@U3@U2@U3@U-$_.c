/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U3@U2@U3@U3@U2@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54545545AEBU?$_tlgWrapperByVal@$03@@6666AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800D89E0
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B885C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        __int64 a13,
        const WCHAR **a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 *a21)
{
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // rcx
  const WCHAR *v26; // rdx
  __int64 v27; // rax
  int v28; // r9d
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  const WCHAR *v32; // rdx
  __int64 v33; // rax
  int v34; // r9d
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  const char *v37; // rdx
  int v38; // ecx
  _BYTE v40[32]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v41; // [rsp+50h] [rbp-B0h]
  int v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+5Ch] [rbp-A4h]
  const WCHAR *v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+68h] [rbp-98h]
  int v46; // [rsp+6Ch] [rbp-94h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  const WCHAR *v51; // [rsp+90h] [rbp-70h]
  int v52; // [rsp+98h] [rbp-68h]
  int v53; // [rsp+9Ch] [rbp-64h]
  __int64 v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  const WCHAR *v56; // [rsp+B0h] [rbp-50h]
  int v57; // [rsp+B8h] [rbp-48h]
  int v58; // [rsp+BCh] [rbp-44h]
  __int64 v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  __int64 v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  const WCHAR *v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E8h] [rbp-18h]
  int v65; // [rsp+ECh] [rbp-14h]
  __int64 v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]
  __int64 v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  __int64 v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+118h] [rbp+18h]
  __int64 v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]
  __int64 v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  __int64 v76; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  __int64 v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]

  v79 = 16LL;
  v77 = 4LL;
  v75 = 4LL;
  v23 = *a21;
  v24 = 2;
  v76 = a20;
  v74 = a19;
  v72 = a18;
  v70 = a17;
  v68 = a16;
  v66 = a15;
  v78 = v23;
  v25 = -1LL;
  v73 = 4LL;
  v71 = 4LL;
  v26 = *a14;
  v69 = 4LL;
  v67 = 8LL;
  if ( v26 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v26 = &pszStart;
    v28 = 2;
  }
  v61 = a13;
  v59 = a12;
  v63 = v26;
  v64 = v28;
  v65 = 0;
  v29 = *a11;
  v62 = 8LL;
  v60 = 8LL;
  if ( v29 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v54 = a10;
  v56 = v29;
  v57 = v31;
  v58 = 0;
  v32 = *a9;
  v55 = 8LL;
  if ( v32 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &pszStart;
    v34 = 2;
  }
  v49 = a8;
  v47 = a7;
  v51 = v32;
  v52 = v34;
  v53 = 0;
  v35 = *a6;
  v50 = 8LL;
  v48 = 8LL;
  if ( v35 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v24 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
  }
  v44 = v35;
  v45 = v24;
  v46 = 0;
  v37 = *a5;
  if ( *a5 )
  {
    do
      ++v25;
    while ( v37[v25] );
    v38 = v25 + 1;
  }
  else
  {
    v37 = byte_18067EDF8;
    v38 = 1;
  }
  v41 = v37;
  v42 = v38;
  v43 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v40);
}
