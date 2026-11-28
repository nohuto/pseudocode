/*
 * XREFs of ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A5F34
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801293B4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x18000C098 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800C54B0 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800FEE5C (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017FCEC (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x18028D988 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028E0A0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::TriggerAggregator::ShouldPersistMetricsEvent(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // r14
  char v8; // si
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int16 v15; // bx
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v17; // rcx
  char IsWindowsDiagnosticData; // al
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::ExporterManager *v29; // rax
  unsigned int v30; // eax
  __int64 v31; // [rsp+50h] [rbp-69h] BYREF
  int v32[2]; // [rsp+58h] [rbp-61h] BYREF
  __int16 v33; // [rsp+60h] [rbp-59h]
  __int128 v34; // [rsp+68h] [rbp-51h] BYREF
  __int128 v35; // [rsp+78h] [rbp-41h]
  __int128 v36; // [rsp+90h] [rbp-29h] BYREF
  _OWORD v37[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v38; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v39[8]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  __int64 v41; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v42; // [rsp+130h] [rbp+77h] BYREF
  __int64 v43; // [rsp+138h] [rbp+7Fh] BYREF

  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, (__int64)&v34, *a2, a4);
  v5 = *a2;
  v6 = *(_QWORD *)*a2;
  v37[0] = v34;
  v37[1] = v35;
  (*(void (__fastcall **)(__int64, _OWORD *))(v6 + 200))(v5, v37);
  v7 = *(_BYTE *)(*a2 + 696);
  if ( (v7 & 0x40) == 0 || (v8 = 1, BYTE8(v35)) )
    v8 = 0;
  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    v41 = v34;
    v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 128LL))(v9);
    v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 96LL))(*a2);
    v10 = *a2;
    v31 = **(_QWORD **)(*a2 + 832);
    v11 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v10, &v38)[1];
    *(_QWORD *)v32 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v39);
    v33 = 2 * v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      *(__int64 *)v32,
      (int)&unk_1803F8646,
      v12,
      v13,
      (__int64 *)v32,
      (__int64)&v31,
      (__int64)&v43,
      &v42,
      (__int64)&v41);
  }
  if ( v8 && ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 96LL))(*a2) & 0x800000000000LL) == 0 )
    return 0;
  v15 = qword_180459290;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v17 = (Microsoft::Diagnostics::IAsimovEvent *)*a2;
  if ( IsEnabled )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v17);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v17);
  if ( IsWindowsDiagnosticData && (v15 & 8) == 0 && ((v15 & 0x400) == 0 || v7 >= 0) && ((v15 & 4) == 0 || !v8) )
  {
    *(_QWORD *)(*a2 + 296) = 0LL;
    *(_BYTE *)(*a2 + 698) |= 0x80u;
    return 0;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         *(double *)&v34,
         v19,
         v20)
    || (v36 = *(_OWORD *)&off_180383670, Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v36)) )
  {
    v24 = *a2;
    *(_BYTE *)(v24 + 697) |= 0x10u;
    *(_BYTE *)(v24 + 696) = (v8 << 6) | *(_BYTE *)(v24 + 696) & 0xBF;
    *(_BYTE *)(*a2 + 696) = v7 ^ (*(_BYTE *)(*a2 + 696) ^ v7) & 0x7F;
  }
  else
  {
    *(_BYTE *)(*a2 + 697) &= ~0x10u;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459270, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v21,
                        v22,
                        v23);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(
           ExporterManager,
           (const struct Microsoft::Diagnostics::ITriggerInst *)*a2) )
    {
      *(_BYTE *)(*a2 + 699) |= 2u;
      v29 = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v26,
              v27,
              v28);
      v30 = Microsoft::Diagnostics::ExporterManager::ExportEvent(
              v29,
              (const struct Microsoft::Diagnostics::ITriggerInst *)*a2);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xB98,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)v30);
    }
  }
  return (*(_BYTE *)(*a2 + 697) & 0x10) != 0;
}
