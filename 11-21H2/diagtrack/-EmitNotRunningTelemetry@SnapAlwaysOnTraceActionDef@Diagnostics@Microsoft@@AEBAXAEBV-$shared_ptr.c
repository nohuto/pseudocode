/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18001A478
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18001A740 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18001BFA0 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 * Callees:
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CEF0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801129F0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::TraceSlotSafeWrapper *a4)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-E0h]
  bool Src[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  int v13[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v14; // [rsp+80h] [rbp-80h] BYREF
  int v15; // [rsp+90h] [rbp-70h] BYREF
  int v16; // [rsp+98h] [rbp-68h] BYREF
  char v17; // [rsp+311h] [rbp+211h]
  void **v18; // [rsp+420h] [rbp+320h]
  _BYTE v19[64]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v20[64]; // [rsp+470h] [rbp+370h] BYREF
  int v21[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v22; // [rsp+4C8h] [rbp+3C8h]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v11[0] = (__int64)L"AoTNotRunning_0";
  v11[1] = 15LL;
  v12 = *(_OWORD *)v11;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)&v15,
    0,
    0,
    0,
    1);
  v17 |= 0x10u;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 72LL))(*a2);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v15);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v15);
  Src[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  *(_QWORD *)&v12 = L"IsThrottled";
  *((_QWORD *)&v12 + 1) = 11LL;
  v11[0] = (__int64)L"IsThrottled";
  v11[1] = 11LL;
  *(_OWORD *)v13 = *(_OWORD *)v21;
  JsonBuilder::AddValue((int)&v16, (int)&v14, 0, (int)v13, (__int64)v11, 249, 1, Src);
  LOBYTE(v6) = 0;
  LOBYTE(v7) = 7;
  v11[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v7, 0LL, v6);
  if ( v11[0] && v22 )
  {
    *(_OWORD *)v13 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)&v15,
      (int)&v14,
      (int)v21,
      (int)v13,
      v11);
  }
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
    *(GUID *)v13 = GUID_NULL;
  else
    Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a4, &v14);
  *(_QWORD *)&v12 = L"AoTOwnedBy";
  *((_QWORD *)&v12 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v15);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)&v15);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x188,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v8,
      v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  v18 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v15);
}
