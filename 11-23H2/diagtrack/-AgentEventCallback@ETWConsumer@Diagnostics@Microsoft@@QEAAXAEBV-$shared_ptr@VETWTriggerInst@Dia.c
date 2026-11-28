/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800396E0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180047050 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083CEC (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B54C8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800B563C (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CA3F0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800CB574 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800D2904 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133440 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017F1A4 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018C6F0 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802866C4 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028CEC0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802915FC (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3)
{
  __m128i *v6; // rax
  char v7; // r14
  __int16 v8; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v13; // rdx
  const struct Microsoft::Diagnostics::ITriggerInst *v14; // r8
  const char *v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  RTL_SRWLOCK *v20; // rax
  double v21; // xmm7_8
  double v22; // xmm6_8
  char v23; // si
  char IsAnalyticsEvent; // r14
  const struct _GUID *v25; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  Microsoft::Diagnostics::ETWConsumer *v35; // rcx
  __int64 v36; // r8
  const struct Microsoft::Diagnostics::ITriggerInst *v37; // rcx
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char v40; // bl
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // eax
  char v47; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v48; // rcx
  __int64 v49; // rdx
  const char *v50; // r9
  __int64 v51; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v54; // [rsp+20h] [rbp-148h]
  __int128 v55; // [rsp+40h] [rbp-128h] BYREF
  __int64 v56; // [rsp+50h] [rbp-118h] BYREF
  __int16 v57; // [rsp+58h] [rbp-110h]
  __int128 v58; // [rsp+60h] [rbp-108h] BYREF
  double v59; // [rsp+70h] [rbp-F8h] BYREF
  char v60; // [rsp+79h] [rbp-EFh]
  char v61; // [rsp+7Bh] [rbp-EDh]
  __int64 v62; // [rsp+80h] [rbp-E8h]
  char v63; // [rsp+88h] [rbp-E0h]
  __int128 v64; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-C8h]
  __int128 v66; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-A8h]
  __m128i v68; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v69[2]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v71; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v72[6]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  __int16 v74; // [rsp+178h] [rbp+10h]

  v55 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  try
  {
    v6 = (__m128i *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 144LL))();
    v7 = std::_Traits_equal<std::char_traits<wchar_t>>(
           v6->m128i_i64[0],
           _mm_srli_si128(*v6, 8).m128i_i64[0],
           (unsigned __int16 *)v55,
           *((__int64 *)&v55 + 1));
    v8 = qword_180456260;
    *((_DWORD *)*a2 + 70) = qword_180456260;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    LOBYTE(v13) = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(ScenarioManager, *a2);
    if ( (_BYTE)v13 )
    {
      v14 = *a2;
      if ( *((char *)*a2 + 697) < 0 || (v8 & 0x10) == 0 && (v8 & 0x80u) == 0 && (v8 & 0x800) == 0 )
      {
        if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 16897LL) )
        {
          v16 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v14, &v70)[1];
          *(_QWORD *)&v55 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v71);
          WORD4(v55) = 2 * v16;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v17,
            (int)&unk_1803F3442,
            v18,
            v19,
            (__int64 *)&v55);
        }
        LOBYTE(v13) = 0;
      }
    }
    LOBYTE(v13) = (_BYTE)v13 << 6;
    *((_BYTE *)*a2 + 697) = v13 | *((_BYTE *)*a2 + 697) & 0xBF;
    v20 = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           (__int64)v14,
                           v15);
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(v20, (__int64)&v59, (__int64)*a2, 2u, 0);
    if ( v7 && BYTE5(qword_18045626A) )
    {
      v21 = DOUBLE_100_0;
      v22 = DOUBLE_100_0;
      v59 = DOUBLE_100_0;
    }
    else
    {
      v22 = v59;
      v21 = DOUBLE_100_0;
    }
    *((double *)*a2 + 37) = v22;
    LOBYTE(v74) = 1;
    HIBYTE(v74) = v60;
    *((_WORD *)*a2 + 143) = v74;
    LOBYTE(v74) = 1;
    HIBYTE(v74) = v61;
    *((_WORD *)*a2 + 142) = v74;
    *((_QWORD *)*a2 + 134) = v62;
    if ( (*((_BYTE *)*a2 + 696) & 0x40) == 0 || (v23 = 1, v63) )
      v23 = 0;
    v68 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v72);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, &v68);
    v25 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 128LL))(*a2);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v25) )
      Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*a2, 1, 1);
    LOBYTE(v26) = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(*a2);
    if ( !(_BYTE)v26 || (v8 & 8) != 0 || (v8 & 0x400) != 0 && IsAnalyticsEvent || (v8 & 4) != 0 && v23 )
    {
      if ( v22
         + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v27,
                         v28,
                         v29)
           + 78) > v21 )
      {
        v37 = *a2;
        *((_BYTE *)v37 + 697) |= 0x10u;
        *((_BYTE *)v37 + 696) = (v23 << 6) | *((_BYTE *)v37 + 696) & 0xBF;
        v35 = *a2;
        *((_BYTE *)*a2 + 696) = (IsAnalyticsEvent << 7) | *((_BYTE *)*a2 + 696) & 0x7F;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456240, 0LL, 0LL) )
      {
        ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v34,
                            v36,
                            v29);
        if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a2) )
          *((_BYTE *)*a2 + 699) |= 2u;
      }
      v26 = *a2;
      if ( *((char *)*a2 + 697) < 0
        || (v26 = (const struct Microsoft::Diagnostics::ITriggerInst *)_InterlockedCompareExchange64(
                                                                         &qword_180456250,
                                                                         0LL,
                                                                         0LL)) == 0LL
        || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v34,
                                       v36,
                                       v29),
            v58 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v69),
            LOBYTE(v26) = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                            AggregatedEventManager,
                            &v58),
            v40 = 1,
            !(_BYTE)v26) )
      {
        v40 = 0;
      }
      if ( (*((_BYTE *)*a2 + 697) & 0x50) != 0 || (*((_BYTE *)*a2 + 699) & 2) != 0 || v40 )
      {
        LOBYTE(v26) = Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v35, *a2);
        if ( (_BYTE)v26 )
        {
          if ( a3 )
          {
            v46 = Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(*a2);
            if ( v46 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x995,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)(unsigned int)v46,
                v54);
          }
          v47 = *((_BYTE *)*a2 + 697);
          if ( (v47 & 0x40) != 0 && (v47 & 0x10) == 0 )
            *((_QWORD *)*a2 + 37) = 0x4059000000000000LL;
          v48 = *a2;
          LOBYTE(v67) = 0;
          v64 = v66;
          v65 = v67;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
            v48,
            (*((_DWORD *)v48 + 264) & 0x100000) != 0,
            &v64);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          LOBYTE(v51) = (*((_BYTE *)*a2 + 697) & 0x40) != 0;
          if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 || v40 )
          {
            LOBYTE(v26) = Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
                            a1,
                            (_DWORD)a2,
                            v51,
                            0,
                            0,
                            v40,
                            0LL);
          }
          else
          {
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v49,
                                      v51,
                                      v50);
            LOBYTE(v26) = Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *a2, 0LL);
          }
        }
      }
      else if ( (unsigned int)dword_18044C298 > 3 )
      {
        LOBYTE(v26) = tlgKeywordOn((__int64)&dword_18044C298, 513LL);
        if ( (_BYTE)v26 )
        {
          v42 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v41, &v64)[1];
          v56 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v66);
          v57 = 2 * v42;
          LOBYTE(v26) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                          v43,
                          (int)&unk_1803F3396,
                          v44,
                          v45,
                          &v56);
        }
      }
    }
    else if ( (unsigned int)dword_18044C298 > 2 )
    {
      LOBYTE(v26) = tlgKeywordOn((__int64)&dword_18044C298, 16897LL);
      if ( (_BYTE)v26 )
      {
        v30 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v58)[1];
        v56 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v69);
        v57 = 2 * v30;
        LOBYTE(v26) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                        v31,
                        (int)&unk_1803F33FD,
                        v32,
                        v33,
                        &v56);
      }
    }
  }
  catch ( ... )
  {
    LOBYTE(v26) = wil::details::in1diag3::Log_CaughtException(
                    retaddr,
                    (void *)0x9AD,
                    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                    v29);
  }
  return (char)v26;
}
