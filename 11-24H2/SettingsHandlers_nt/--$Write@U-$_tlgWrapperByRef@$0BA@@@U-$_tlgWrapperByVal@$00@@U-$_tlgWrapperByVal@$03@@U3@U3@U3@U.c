/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapSz@G@@U4@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapSz@G@@6AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003924
 * Callers:
 *     ??$LockScreenWidgetsCurationSnapshotChanged@AEAU_GUID@@AEB_NAEAIAEAIAEAIAEAIPEBGAEAPEBG@PersonalizeSettingsTelemetry@@SAXAEAU_GUID@@AEB_NAEAI222$$QEAPEBGAEAPEBG@Z @ 0x1801E41AC (--$LockScreenWidgetsCurationSnapshotChanged@AEAU_GUID@@AEB_NAEAIAEAIAEAIAEAIPEBGAEAPEBG@Personal.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        const WCHAR **a11,
        const WCHAR **a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r8d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  _BYTE v22[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v23; // [rsp+50h] [rbp-91h]
  __int64 v24; // [rsp+58h] [rbp-89h]
  __int64 v25; // [rsp+60h] [rbp-81h]
  __int64 v26; // [rsp+68h] [rbp-79h]
  __int64 v27; // [rsp+70h] [rbp-71h]
  __int64 v28; // [rsp+78h] [rbp-69h]
  __int64 v29; // [rsp+80h] [rbp-61h]
  __int64 v30; // [rsp+88h] [rbp-59h]
  __int64 v31; // [rsp+90h] [rbp-51h]
  __int64 v32; // [rsp+98h] [rbp-49h]
  __int64 v33; // [rsp+A0h] [rbp-41h]
  __int64 v34; // [rsp+A8h] [rbp-39h]
  const WCHAR *v35; // [rsp+B0h] [rbp-31h]
  int v36; // [rsp+B8h] [rbp-29h]
  int v37; // [rsp+BCh] [rbp-25h]
  const WCHAR *v38; // [rsp+C0h] [rbp-21h]
  int v39; // [rsp+C8h] [rbp-19h]
  int v40; // [rsp+CCh] [rbp-15h]
  __int64 v41; // [rsp+D0h] [rbp-11h]
  __int64 v42; // [rsp+D8h] [rbp-9h]

  v41 = a13;
  v15 = -1LL;
  v42 = 8LL;
  v16 = 2;
  v17 = *a12;
  if ( *a12 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &LocaleName;
    v19 = 2;
  }
  v39 = v19;
  v38 = v17;
  v40 = 0;
  v20 = *a11;
  if ( *a11 )
  {
    do
      ++v15;
    while ( v20[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v20 = &LocaleName;
  }
  v33 = a10;
  v31 = a9;
  v29 = a8;
  v27 = a7;
  v25 = a6;
  v36 = v16;
  v35 = v20;
  v37 = 0;
  v23 = *a5;
  v34 = 4LL;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 1LL;
  v24 = 16LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v22);
}
