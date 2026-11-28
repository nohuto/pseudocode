/*
 * XREFs of ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18029FE80
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801291F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802A1064 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A118C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801ED2A8 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 *     ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x180215298 (-Write@-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z.c)
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x180298190 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 *     ??$make_unique@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA?AV?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAPEB_W$$QEAE$$QEA_K@Z @ 0x18029DF2C (--$make_unique@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA-AV-$uniq.c)
 *     ??$make_unique@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA?AV?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@Z @ 0x18029DF9C (--$make_unique@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA-AV-$u.c)
 *     ??$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_W@Z @ 0x18029DFF4 (--$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U-$default_delete@.c)
 *     ??1?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x18029E730 (--1-$unique_ptr@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$Event@V.c)
 *     ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x18029E760 (--1-$unique_ptr@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$.c)
 *     ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x1802A0C00 (-IsEnabled@Provider@tld@@QEBA_NE_K@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A21BC (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(
        __int64 a1,
        _QWORD *a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3,
        __int128 *a4)
{
  const void *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax
  unsigned __int8 v11; // dl
  unsigned __int64 v12; // r8
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v13; // rax
  __int64 v14; // rax
  char v15[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v16; // [rsp+28h] [rbp-61h] BYREF
  tld::Provider *v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-51h] BYREF
  __int128 v19; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-29h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // [rsp+80h] [rbp-9h]
  _QWORD v22[4]; // [rsp+88h] [rbp-1h] BYREF

  v21 = a3;
  v8 = *(const void **)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a2 + 144LL))(*a2, &v19);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a2 + 144LL))(*a2, v18);
  std::wstring::wstring(v22, v8, *(_QWORD *)(v9 + 8));
  v10 = v22;
  if ( v22[3] >= 8uLL )
    v10 = (_QWORD *)v22[0];
  v16 = (__int64)v10;
  std::make_unique<tld::Provider,wchar_t const *,0>(&v17, (WCHAR **)&v16);
  if ( tld::Provider::IsEnabled(v17, v11, v12) )
  {
    v16 = 1LL;
    v15[0] = 5;
    v13 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v13 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a3;
    *(_QWORD *)&v19 = v13;
    std::make_unique<tld::Event<std::vector<unsigned char>>,wchar_t const *,unsigned char,unsigned __int64,0>(
      v18,
      (__int64 *)&v19,
      v15,
      &v16);
    v14 = tld::EventBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(v18[0], (__int64)v20);
    std::make_unique<tld::EventBuilder<std::vector<unsigned char>>,tld::EventBuilder<std::vector<unsigned char>>,0>(
      &v16,
      v14);
    v19 = *a4;
    Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(a1, v16, &v19);
    tld::Event<std::vector<unsigned char>>::Write(v18[0], v17);
    std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>((void **)&v16);
    std::unique_ptr<tld::Event<std::vector<unsigned char>>>::~unique_ptr<tld::Event<std::vector<unsigned char>>>(v18);
  }
  std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(&v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a3);
}
