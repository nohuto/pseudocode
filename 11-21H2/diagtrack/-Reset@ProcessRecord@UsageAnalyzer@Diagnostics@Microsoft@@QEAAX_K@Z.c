/*
 * XREFs of ?Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802B05FC
 * Callers:
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AE538 (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1802B0A84 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::Reset(
        Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v11; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 1) )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v11 = (const wchar_t *)"Reset";
      v12 = (const wchar_t *)"ProcessIsRunning()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (unsigned __int8 *)&unk_18039A1E5,
        a3,
        a4,
        &v12,
        &v11);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v6, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((char *)this + 16);
  *((_QWORD *)this + 1) = a2;
}
