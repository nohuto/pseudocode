/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800DA1B4
 * Callers:
 *     ??$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800D9D30 (--$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z @ 0x1800DA0C8 (--$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z.c)
 *     ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x180108CF4 (--$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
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
        __int64 a11)
{
  ULONGLONG v11; // rax
  unsigned __int16 *v12; // rdx
  unsigned __int16 *v13; // rax
  REGHANDLE v14; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-99h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-81h] BYREF
  int v18; // [rsp+58h] [rbp-79h]
  int v19; // [rsp+5Ch] [rbp-75h]
  unsigned __int16 *v20; // [rsp+60h] [rbp-71h]
  int v21; // [rsp+68h] [rbp-69h]
  int v22; // [rsp+6Ch] [rbp-65h]
  __int64 v23; // [rsp+70h] [rbp-61h]
  __int64 v24; // [rsp+78h] [rbp-59h]
  __int64 v25; // [rsp+80h] [rbp-51h]
  __int64 v26; // [rsp+88h] [rbp-49h]
  __int64 v27; // [rsp+90h] [rbp-41h]
  __int64 v28; // [rsp+98h] [rbp-39h]
  __int64 v29; // [rsp+A0h] [rbp-31h]
  __int64 v30; // [rsp+A8h] [rbp-29h]
  __int64 v31; // [rsp+B0h] [rbp-21h]
  __int64 v32; // [rsp+B8h] [rbp-19h]
  __int64 v33; // [rsp+C0h] [rbp-11h]
  __int64 v34; // [rsp+C8h] [rbp-9h]
  __int64 v35; // [rsp+D0h] [rbp-1h]
  __int64 v36; // [rsp+D8h] [rbp+7h]

  v35 = a11;
  v33 = a10;
  v31 = a9;
  v29 = a8;
  v27 = a7;
  v25 = a6;
  v23 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v11 = *(_QWORD *)(a2 + 3);
  v12 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v11;
  v13 = *(unsigned __int16 **)(a1 + 8);
  v14 = *(_QWORD *)(a1 + 32);
  UserData = v13;
  v36 = 1LL;
  v34 = 4LL;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 4LL;
  v24 = 4LL;
  v18 = *v13;
  v21 = *v12;
  v20 = v12;
  v19 = 2;
  v22 = 1;
  return EtwEventWriteTransfer(v14, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
