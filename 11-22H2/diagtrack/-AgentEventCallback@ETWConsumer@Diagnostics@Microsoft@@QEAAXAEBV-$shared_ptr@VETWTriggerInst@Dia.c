/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180289ABC
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800396E0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180047050 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800876DC (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B0938 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800B0AAC (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C6BE0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800C8124 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800CF6B4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133B70 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017FCEC (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018DDA0 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x180287874 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028B438 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028E0A0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802927DC (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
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
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v27; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  Microsoft::Diagnostics::ETWConsumer *v37; // rcx
  __int64 v38; // r8
  const struct Microsoft::Diagnostics::ITriggerInst *v39; // rcx
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char v42; // bl
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  char v49; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v50; // rcx
  __int64 v51; // rdx
  const char *v52; // r9
  __int64 v53; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v56; // [rsp+20h] [rbp-148h]
  __int128 v57; // [rsp+40h] [rbp-128h] BYREF
  __int64 v58; // [rsp+50h] [rbp-118h] BYREF
  __int16 v59; // [rsp+58h] [rbp-110h]
  __int128 v60; // [rsp+60h] [rbp-108h] BYREF
  double v61; // [rsp+70h] [rbp-F8h] BYREF
  char v62; // [rsp+79h] [rbp-EFh]
  char v63; // [rsp+7Bh] [rbp-EDh]
  __int64 v64; // [rsp+80h] [rbp-E8h]
  char v65; // [rsp+88h] [rbp-E0h]
  __int128 v66; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-C8h]
  __int128 v68; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-A8h]
  __m128i v70; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v71[2]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v72; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v73; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v74[6]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  __int16 v76; // [rsp+178h] [rbp+10h]

  v57 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  try
  {
    v6 = (__m128i *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 144LL))();
    v7 = std::_Traits_equal<std::char_traits<wchar_t>>(
           v6->m128i_i64[0],
           _mm_srli_si128(*v6, 8).m128i_i64[0],
           (unsigned __int16 *)v57,
           *((__int64 *)&v57 + 1));
    v8 = qword_180459290;
    *((_DWORD *)*a2 + 70) = qword_180459290;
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
        if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 16897LL) )
        {
          v16 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v14, &v72)[1];
          *(_QWORD *)&v57 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v73);
          WORD4(v57) = 2 * v16;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v17,
            (int)&unk_1803F64FA,
            v18,
            v19,
            (__int64 *)&v57);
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
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(v20, (__int64)&v61, (__int64)*a2, 2u, 0);
    if ( v7 && BYTE5(qword_18045929A) )
    {
      v21 = DOUBLE_100_0;
      v22 = DOUBLE_100_0;
      v61 = DOUBLE_100_0;
    }
    else
    {
      v22 = v61;
      v21 = DOUBLE_100_0;
    }
    *((double *)*a2 + 37) = v22;
    LOBYTE(v76) = 1;
    HIBYTE(v76) = v62;
    *((_WORD *)*a2 + 143) = v76;
    LOBYTE(v76) = 1;
    HIBYTE(v76) = v63;
    *((_WORD *)*a2 + 142) = v76;
    *((_QWORD *)*a2 + 134) = v64;
    if ( (*((_BYTE *)*a2 + 696) & 0x40) == 0 || (v23 = 1, v65) )
      v23 = 0;
    v70 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v74);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, &v70);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v25 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 128LL))(*a2);
      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v25) )
        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*a2, 1, 1);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v27 = *a2;
    if ( IsEnabled )
      LOBYTE(v28) = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v27);
    else
      LOBYTE(v28) = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v27);
    if ( !(_BYTE)v28 || (v8 & 8) != 0 || (v8 & 0x400) != 0 && IsAnalyticsEvent || (v8 & 4) != 0 && v23 )
    {
      if ( v22
         + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v29,
                         v30,
                         v31)
           + 78) > v21 )
      {
        v39 = *a2;
        *((_BYTE *)v39 + 697) |= 0x10u;
        *((_BYTE *)v39 + 696) = (v23 << 6) | *((_BYTE *)v39 + 696) & 0xBF;
        v37 = *a2;
        *((_BYTE *)*a2 + 696) = *((_BYTE *)*a2 + 696) & 0x7F | (IsAnalyticsEvent << 7);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459270, 0LL, 0LL) )
      {
        ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v36,
                            v38,
                            v31);
        if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a2) )
          *((_BYTE *)*a2 + 699) |= 2u;
      }
      v28 = *a2;
      if ( *((char *)*a2 + 697) < 0
        || (v28 = (const struct Microsoft::Diagnostics::ITriggerInst *)_InterlockedCompareExchange64(
                                                                         &qword_180459280,
                                                                         0LL,
                                                                         0LL)) == 0LL
        || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v36,
                                       v38,
                                       v31),
            v60 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v71),
            LOBYTE(v28) = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                            AggregatedEventManager,
                            &v60),
            v42 = 1,
            !(_BYTE)v28) )
      {
        v42 = 0;
      }
      if ( (*((_BYTE *)*a2 + 697) & 0x50) != 0 || (*((_BYTE *)*a2 + 699) & 2) != 0 || v42 )
      {
        LOBYTE(v28) = Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v37, *a2);
        if ( (_BYTE)v28 )
        {
          if ( a3 )
          {
            v48 = Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(*a2);
            if ( v48 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x9BE,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)(unsigned int)v48,
                v56);
          }
          v49 = *((_BYTE *)*a2 + 697);
          if ( (v49 & 0x40) != 0 && (v49 & 0x10) == 0 )
            *((_QWORD *)*a2 + 37) = 0x4059000000000000LL;
          v50 = *a2;
          LOBYTE(v69) = 0;
          v66 = v68;
          v67 = v69;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
            v50,
            (*((_DWORD *)v50 + 264) & 0x100000) != 0,
            &v66);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          LOBYTE(v53) = (*((_BYTE *)*a2 + 697) & 0x40) != 0;
          if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 || v42 )
          {
            LOBYTE(v28) = Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
                            a1,
                            (_DWORD)a2,
                            v53,
                            0,
                            0,
                            v42,
                            0LL);
          }
          else
          {
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v51,
                                      v53,
                                      v52);
            LOBYTE(v28) = Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *a2, 0LL);
          }
        }
      }
      else if ( (unsigned int)dword_18044F228 > 3 )
      {
        LOBYTE(v28) = tlgKeywordOn((__int64)&dword_18044F228, 513LL);
        if ( (_BYTE)v28 )
        {
          v44 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v43, &v66)[1];
          v58 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v68);
          v59 = 2 * v44;
          LOBYTE(v28) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                          v45,
                          (int)&unk_1803F64C0,
                          v46,
                          v47,
                          &v58);
        }
      }
    }
    else if ( (unsigned int)dword_18044F228 > 2 )
    {
      LOBYTE(v28) = tlgKeywordOn((__int64)&dword_18044F228, 16897LL);
      if ( (_BYTE)v28 )
      {
        v32 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v60)[1];
        v58 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v71);
        v59 = 2 * v32;
        LOBYTE(v28) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                        v33,
                        (int)&unk_1803F647B,
                        v34,
                        v35,
                        &v58);
      }
    }
  }
  catch ( ... )
  {
    LOBYTE(v28) = wil::details::in1diag3::Log_CaughtException(
                    retaddr,
                    (void *)0x9D6,
                    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                    v31);
  }
  return (char)v28;
}
