/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x18009B0A8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B0EC0 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180108228 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801083B4 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016131C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801972CC (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3)
{
  __m128i v6; // xmm1
  char v7; // si
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v12; // rdx
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // r8
  const char *v14; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v15; // rax
  RTL_SRWLOCK *v16; // rax
  double v17; // xmm6_8
  double v18; // xmm7_8
  char v19; // di
  _QWORD *v20; // rax
  __int64 v21; // rcx
  char IsAnalyticsEvent; // si
  struct Microsoft::Diagnostics::ScenarioManager *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::ETWConsumer *v27; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  const char *v46; // r9
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v49; // [rsp+20h] [rbp-98h]
  __int128 v50; // [rsp+30h] [rbp-88h] BYREF
  __int128 v51; // [rsp+40h] [rbp-78h] BYREF
  __int64 v52; // [rsp+50h] [rbp-68h]
  __int128 v53; // [rsp+60h] [rbp-58h] BYREF
  __int64 v54; // [rsp+70h] [rbp-48h]
  char v55; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int16 v57; // [rsp+C8h] [rbp+10h]
  unsigned int v58; // [rsp+D8h] [rbp+20h] BYREF

  v50 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v6 = *(__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, __int128 *))(*(_QWORD *)*a2 + 80LL))(
                     *a2,
                     &v51);
  v7 = std::_Traits_equal<std::char_traits<wchar_t>>(
         v6.m128i_i64[0],
         _mm_srli_si128(v6, 8).m128i_i64[0],
         Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName,
         unk_1803359D8);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v58, 0);
  v8 = (__int64)*a2;
  *(_DWORD *)(v8 + 264) = v58;
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v8,
                      v9,
                      v10);
  LOBYTE(v12) = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(ScenarioManager, *a2);
  if ( (_BYTE)v12 )
  {
    v13 = *a2;
    if ( *((char *)*a2 + 641) < 0 || (v58 & 0x10) == 0 && (v58 & 0x80u) == 0 && (v58 & 0x800) == 0 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 16897LL) )
      {
        v35 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v13, &v51) + 8);
        *(_QWORD *)&v50 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v53);
        WORD4(v50) = 2 * v35;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v36,
          (int)&unk_1803AB927,
          v37,
          v38,
          (__int64 *)&v50);
      }
      LOBYTE(v12) = 0;
    }
  }
  v15 = *a2;
  *((_BYTE *)v15 + 641) &= ~0x40u;
  LOBYTE(v12) = (_BYTE)v12 << 6;
  *((_BYTE *)v15 + 641) |= v12;
  v16 = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v12,
                         (__int64)v13,
                         v14);
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(v16, (__int64)&v53, (__int64)*a2, 2u, 0);
  if ( v7 && BYTE5(qword_180404B6A) )
  {
    v18 = DOUBLE_100_0;
    v17 = DOUBLE_100_0;
  }
  else
  {
    v17 = *(double *)&v53;
    v18 = DOUBLE_100_0;
  }
  *((double *)*a2 + 35) = v17;
  LOBYTE(v57) = 1;
  HIBYTE(v57) = BYTE9(v53);
  *((_WORD *)*a2 + 135) = v57;
  LOBYTE(v57) = 1;
  HIBYTE(v57) = BYTE11(v53);
  *((_WORD *)*a2 + 134) = v57;
  *((_QWORD *)*a2 + 132) = v54;
  v19 = (*((_BYTE *)*a2 + 640) & 0x40) != 0 && !v55;
  v20 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2)
                 + 16);
  v21 = v20[2];
  if ( v20[3] >= 8uLL )
    v20 = (_QWORD *)*v20;
  *(_QWORD *)&v50 = v20;
  *((_QWORD *)&v50 + 1) = v21;
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, &v50);
  LOBYTE(v23) = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(*a2);
  if ( !(_BYTE)v23 || (v25 = v58, (v58 & 8) != 0) || (v58 & 0x400) != 0 && IsAnalyticsEvent || (v58 & 4) != 0 && v19 )
  {
    v23 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v24,
            v25,
            v26);
    if ( v17 + *((double *)v23 + 78) > v18 )
    {
      v28 = *a2;
      *((_BYTE *)v28 + 641) |= 0x10u;
      *((_BYTE *)v28 + 640) &= ~0x40u;
      *((_BYTE *)v28 + 640) |= v19 << 6;
      v23 = *a2;
      *((_BYTE *)v23 + 640) &= ~0x80u;
      *((_BYTE *)v23 + 640) |= IsAnalyticsEvent << 7;
    }
    if ( (*((_BYTE *)*a2 + 641) & 0x50) != 0 )
    {
      LOBYTE(v23) = Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v27, *a2);
      if ( (_BYTE)v23 )
      {
        if ( a3 )
        {
          v34 = Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(*a2);
          if ( v34 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x8EB,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v34,
              v49);
        }
        v43 = *a2;
        if ( (*((_BYTE *)*a2 + 641) & 0x50) == 0x40 )
        {
          *((_QWORD *)v43 + 35) = 0x4059000000000000LL;
          v43 = *a2;
        }
        LOBYTE(v54) = 0;
        v51 = v53;
        v52 = v54;
        Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
          v43,
          (*((_DWORD *)v43 + 260) & 0x100000) != 0,
          &v51);
        Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
        if ( (*((_BYTE *)*a2 + 641) & 0x40) != 0 )
        {
          LOBYTE(v45) = 1;
          LOBYTE(v23) = Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(a1, (_DWORD)a2, v45, 0, 0, 0LL);
        }
        else
        {
          AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v44,
                                    v45,
                                    v46);
          LOBYTE(v23) = Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *a2, 0LL);
        }
      }
    }
    else if ( (unsigned int)dword_1803FB270 > 3 )
    {
      LOBYTE(v23) = tlgKeywordOn((__int64)&dword_1803FB270, 513LL);
      if ( (_BYTE)v23 )
      {
        v30 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v29, &v53) + 8);
        *(_QWORD *)&v50 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v51);
        WORD4(v50) = 2 * v30;
        LOBYTE(v23) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                        v31,
                        (int)&unk_1803AB8ED,
                        v32,
                        v33,
                        (__int64 *)&v50);
      }
    }
  }
  else if ( (unsigned int)dword_1803FB270 > 2 )
  {
    LOBYTE(v23) = tlgKeywordOn((__int64)&dword_1803FB270, 16897LL);
    if ( (_BYTE)v23 )
    {
      v39 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v53) + 8);
      *(_QWORD *)&v50 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v51);
      WORD4(v50) = 2 * v39;
      LOBYTE(v23) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                      v40,
                      (int)&unk_1803AB8A8,
                      v41,
                      v42,
                      (__int64 *)&v50);
    }
  }
  return (char)v23;
}
