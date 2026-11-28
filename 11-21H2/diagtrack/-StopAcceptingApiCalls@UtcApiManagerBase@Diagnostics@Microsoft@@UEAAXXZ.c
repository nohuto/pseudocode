/*
 * XREFs of ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0C70
 * Callers:
 *     ?StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180201CA0 (-StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18028565C (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802A0B24 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManagerBase::StopAcceptingApiCalls(
        Microsoft::Diagnostics::UtcApiManagerBase *this)
{
  void **v1; // rdi
  void **i; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v9; // r8
  const wchar_t *v10; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void **)*((_QWORD *)this + 3);
  for ( i = (void **)*((_QWORD *)this + 2); i != v1; ++i )
  {
    if ( !Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(this, *i) )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v10 = (const wchar_t *)"StopAcceptingApiCalls";
        v11 = (const wchar_t *)"StopAcceptingApiCallsForEndpoint(interfaceSpecifier)";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)this,
          (unsigned __int8 *)&unk_18039A1E5,
          v3,
          v4,
          &v11,
          &v10);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v5,
                            v6,
                            v7);
        Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v9);
      }
    }
  }
}
