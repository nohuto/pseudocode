/*
 * XREFs of ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x18027EE0C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A118C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x1802A379C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008968C (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180164F2C (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVTriggerType@12@@Z @ 0x18027C53C (--$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsof.c)
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x18027EF80 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 **__fastcall Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(__int64 **a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+28h] [rbp-19h]
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  __int128 v11; // [rsp+58h] [rbp+17h] BYREF
  void *v12; // [rsp+68h] [rbp+27h] BYREF
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  char v15; // [rsp+78h] [rbp+37h]
  void *lpMem[3]; // [rsp+80h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  int v18; // [rsp+B0h] [rbp+6Fh] BYREF

  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v4 = *a2;
  *(_QWORD *)&v10 = &v12;
  DWORD2(v10) = 0;
  (*(void (__fastcall **)(__int64 *, void **, __int128 *, _QWORD))(v4 + 48))(a2, &v12, &v10, 0LL);
  LOBYTE(v18) = 0;
  *(_QWORD *)&v10 = &v12;
  DWORD2(v10) = 0;
  v11 = *(_OWORD *)&off_1803810B0;
  if ( !Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::TriggerType>(
          (__int64 *)&v12,
          &v10,
          &v11,
          0LL,
          &v18) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAAA,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x8007000DLL,
      v9);
  LOBYTE(v5) = v18;
  Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(a1, v5);
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, (const struct JsonBuilder *)(a2 + 2));
  JsonBuilder::operator=((__int64)(*a1 + 2), (__int64 *)lpMem);
  v6 = *a1;
  v7 = **a1;
  *(_QWORD *)&v10 = &v12;
  DWORD2(v10) = 0;
  v11 = v10;
  (*(void (__fastcall **)(__int64 *, void **, __int128 *))(v7 + 40))(v6, &v12, &v11);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  JsonInternal::PodVectorBase::Deallocate(v12);
  return a1;
}
