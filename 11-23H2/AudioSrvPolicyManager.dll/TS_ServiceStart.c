/*
 * XREFs of ?TS_ServiceStart@@YAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsPolicyManager@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 */

void TS_ServiceStart(void)
{
  const char *v0; // r9
  __int64 v1; // rcx
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct TSSession *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v5) = 4;
  if ( !(unsigned __int8)WinStationQueryEnforcementCore(0LL, 0LL, 1LL, (__int64)&g_MaxSessions, v5, (__int64)&v8) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x98C,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      v0);
    g_MaxSessions = 1;
  }
  TsSessionCreate(0, &v7);
  v2 = AudioSrvPolicyManagerTelemetryProvider::Provider(v1);
  if ( *(_DWORD *)v2 > 4u )
  {
    LODWORD(v7) = g_MaxSessions;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v2,
      byte_180055916,
      v3,
      v4,
      (__int64)&v7);
  }
}
