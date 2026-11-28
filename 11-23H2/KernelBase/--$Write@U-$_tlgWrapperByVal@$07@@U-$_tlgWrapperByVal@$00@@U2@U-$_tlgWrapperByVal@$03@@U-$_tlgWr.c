/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x18012FBD4
 * Callers:
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180131C80 (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        const CHAR **a17,
        const CHAR **a18)
{
  __int64 v19; // rdx
  const CHAR *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const CHAR *v23; // r8
  __int64 v24; // rax
  int v25; // eax
  const WCHAR *v26; // r8
  int v27; // eax
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  const WCHAR *v44; // [rsp+C0h] [rbp-40h]
  int v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+CCh] [rbp-34h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int64 v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  const CHAR *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h]
  int v57; // [rsp+11Ch] [rbp+1Ch]
  const CHAR *v58; // [rsp+120h] [rbp+20h]
  int v59; // [rsp+128h] [rbp+28h]
  int v60; // [rsp+12Ch] [rbp+2Ch]

  v19 = -1LL;
  v20 = *a18;
  if ( *a18 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v20 = byte_180293D62;
    v22 = 1;
  }
  v59 = v22;
  v58 = v20;
  v60 = 0;
  v23 = *a17;
  if ( *a17 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = byte_180293D62;
    v25 = 1;
  }
  v56 = v25;
  v53 = a16;
  v51 = a15;
  v49 = a14;
  v47 = a13;
  v55 = v23;
  v57 = 0;
  v54 = 4LL;
  v26 = *a12;
  v52 = 2LL;
  v50 = 2LL;
  v48 = 1LL;
  if ( v26 )
  {
    do
      ++v19;
    while ( v26[v19] );
    v27 = 2 * v19 + 2;
  }
  else
  {
    v26 = &pszBase;
    v27 = 2;
  }
  v45 = v27;
  v42 = a11;
  v40 = a10;
  v38 = a9;
  v36 = a8;
  v34 = a7;
  v32 = a6;
  v30 = a5;
  v44 = v26;
  v46 = 0;
  v43 = 4LL;
  v41 = 4LL;
  v39 = 2LL;
  v37 = 4LL;
  v35 = 1LL;
  v33 = 1LL;
  v31 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0x10u, &v29);
}
