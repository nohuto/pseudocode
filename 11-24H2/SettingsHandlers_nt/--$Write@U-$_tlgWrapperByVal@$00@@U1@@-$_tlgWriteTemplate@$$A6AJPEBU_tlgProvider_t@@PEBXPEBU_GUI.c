/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800027D0
 * Callers:
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x1800F8C24 (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 *     ??$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z @ 0x1802579F0 (--$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTele.c)
 *     ??$RDGroupPolicy@AEAHAEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z @ 0x180257BE8 (--$RDGroupPolicy@AEAHAEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelem.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v11 = 1;
  v12 = 0;
  v7[4] = a5;
  v8 = 1;
  v9 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
