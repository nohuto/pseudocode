/*
 * XREFs of ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x180126884 (-IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23.c)
 *     ?IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180127E84 (-IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18012C5CC (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18012C790 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180189D78 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180289ABC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A5F34 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  int v4; // eax

  v1 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v2 = v1;
  if ( *(_DWORD *)v1 == 1330672410
    && *(_QWORD *)(v1 + 4) == *(_QWORD *)((char *)&s_microsoftTelemetryGroupId + 4)
    && *(_DWORD *)(v1 + 12) == HIDWORD(s_microsoftTelemetryGroupId)
    || *(_DWORD *)v1 == -941750982
    && *(_DWORD *)(v1 + 4) == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && *(_DWORD *)(v1 + 8) == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && *(_DWORD *)(v1 + 12) == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4]
    || *(_DWORD *)v1 == -1754627312
    && *(_DWORD *)(v1 + 4) == 1178638446
    && *(_DWORD *)(v1 + 8) == 913832843
    && *(_DWORD *)(v1 + 12) == 1704685038
    || *(_DWORD *)v1 == -1916866987
    && *(_DWORD *)(v1 + 4) == 1103030968
    && *(_DWORD *)(v1 + 8) == -89026920
    && *(_DWORD *)(v1 + 12) == 1433483744 )
  {
    return 1;
  }
  if ( *(_DWORD *)v1 == 2014174664 )
  {
    if ( *(_DWORD *)(v1 + 4) != 1468078241 || *(_DWORD *)(v1 + 8) != -1868146039 )
      return 0;
    v4 = -1666691258;
  }
  else
  {
    if ( *(_DWORD *)v1 != 1586753419 || *(_DWORD *)(v1 + 4) != 1494484288 || *(_DWORD *)(v1 + 8) != 1313505200 )
      return 0;
    v4 = 1594545068;
  }
  return *(_DWORD *)(v2 + 12) == v4;
}
