/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18013C658
 * Callers:
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800B6850 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800BF150 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B76B8 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013CA48 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        std::_Mutex_base **a4)
{
  char *Src; // rax
  __int64 *OwnerScenarioId; // rax
  int v9; // eax
  char v10[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v13[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v16; // [rsp+A0h] [rbp-60h] BYREF
  int v17[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v18[85]; // [rsp+C0h] [rbp-40h] BYREF
  char v19; // [rsp+369h] [rbp+269h]
  int v20[4]; // [rsp+518h] [rbp+418h] BYREF
  int v21; // [rsp+530h] [rbp+430h]
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v15[0] = (__int64)L"AoTNotRunning_0";
  v15[1] = 15LL;
  *(_OWORD *)v11 = *(_OWORD *)v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v17,
    (__int128 *)v11,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0,
    1);
  v19 |= 0x10u;
  Src = (char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 72LL))(*a2);
  v12[0] = (__int64)L"ScenarioId";
  v12[1] = 10LL;
  v15[0] = (__int64)L"ScenarioId";
  v15[1] = 10LL;
  *(_OWORD *)v11 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v18, v13, 0, (__int64)v11, (char *)v15, 0xFBu, 0x10u, Src);
  v15[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v15[0] && v21 )
  {
    *(_OWORD *)v11 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v17,
      v13,
      (__int64)v20,
      (__m128i *)v11,
      v15);
  }
  v11[0] = (__int64)L"ScenarioInstanceId";
  v11[1] = 18LL;
  v12[0] = (__int64)L"ScenarioInstanceId";
  v12[1] = 18LL;
  *(_OWORD *)v15 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v18, v13, 0, (__int64)v15, (char *)v12, 0xFBu, 0x10u, (char *)(a3 + 12));
  v15[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v15[0] && v21 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v17,
      v13,
      (__int64)v20,
      (__m128i *)v11,
      v15);
  v10[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  v12[0] = (__int64)L"IsThrottled";
  v12[1] = 11LL;
  v11[0] = (__int64)L"IsThrottled";
  v11[1] = 11LL;
  *(_OWORD *)v15 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v18, v13, 0, (__int64)v15, (char *)v11, 0xF9u, 1u, v10);
  v15[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(7u, 0, 0);
  if ( v15[0] && v21 )
  {
    *(_OWORD *)v11 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v17,
      v13,
      (__int64)v20,
      (__m128i *)v11,
      v15);
  }
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
  {
    *(GUID *)v15 = GUID_NULL;
    OwnerScenarioId = v15;
  }
  else
  {
    OwnerScenarioId = (__int64 *)Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                   (Microsoft::Diagnostics::TraceSlotSafeWrapper *)a4,
                                   &v16);
  }
  v12[0] = (__int64)L"AoTOwnedBy";
  v12[1] = 10LL;
  v11[0] = (__int64)L"AoTOwnedBy";
  v11[1] = 10LL;
  *(_OWORD *)v13 = *(_OWORD *)v20;
  JsonBuilder::AddValue(v18, &v14, 0, (__int64)v13, (char *)v11, 0xFBu, 0x10u, (char *)OwnerScenarioId);
  v15[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v15[0] && v21 )
  {
    *(_OWORD *)v13 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v17,
      &v14,
      (__int64)v20,
      (__m128i *)v13,
      v15);
  }
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
         0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x188,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v17);
}
