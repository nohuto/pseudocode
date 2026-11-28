/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180080F98
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180080E34 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180080F70 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$char_t.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180277940 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015A3D4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

gsl::details *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
        gsl::details *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  Microsoft::Diagnostics::LifetimeManager *v9; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  void *v11; // rax
  __int128 v12; // xmm0
  const wchar_t *v14; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v15; // [rsp+58h] [rbp+20h] BYREF

  if ( !(_BYTE)a2 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x180081098LL);
  }
  v5 = HIBYTE(a2);
  if ( !v5 )
  {
    v12 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    goto LABEL_19;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
    goto LABEL_19;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v8 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    return a1;
  }
  if ( (_DWORD)v8 == 1 )
  {
    v12 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telemetryAssertProviderName;
LABEL_19:
    *(_OWORD *)a1 = v12;
    return a1;
  }
  if ( (unsigned int)dword_1803FB270 > 2 )
  {
    v14 = (const wchar_t *)"GetNamespaceForType";
    v15 = (const wchar_t *)"false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v8,
      (unsigned __int8 *)&unk_18039A1E5,
      a3,
      a4,
      &v15,
      &v14);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v9);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  v11 = &qword_1804028F8;
  if ( (unsigned __int64)qword_180402910 >= 8 )
    v11 = (void *)qword_1804028F8;
  *(_QWORD *)a1 = v11;
  *((_QWORD *)a1 + 1) = qword_180402908;
  return a1;
}
