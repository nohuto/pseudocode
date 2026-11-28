/*
 * XREFs of ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180225CC4
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18011346C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x18004CDA4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18013F9D4 (-GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180140300 (-GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIns.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180163DFC (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::SerializeTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this,
        struct JsonBuilder *a2)
{
  _QWORD *v4; // rax
  std::_Ref_count_base *v5; // rdi
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rsi
  const char *v8; // r9
  std::_Ref_count_base *v9[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11[2]; // [rsp+60h] [rbp-68h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+70h] [rbp-58h] BYREF
  int v13[4]; // [rsp+80h] [rbp-48h] BYREF
  __int128 v14; // [rsp+90h] [rbp-38h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  bool v17; // [rsp+D8h] [rbp+10h] BYREF
  __int16 v18; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 Src; // [rsp+E8h] [rbp+20h] BYREF

  v10[0] = (__int64)L"ste";
  v10[1] = 3LL;
  v9[0] = a2;
  LODWORD(v9[1]) = 0;
  *(_OWORD *)v12 = *(_OWORD *)v9;
  if ( JsonBuilder::find<>((__int64)a2, (__m128i *)v13, (__int64)v12, (__m128i *)v10)->m128i_i32[2] )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32836LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A54AE);
  }
  else
  {
    v17 = 0;
    try
    {
      Src = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, &v17);
      v14 = 0LL;
      v15 = 0LL;
      v18 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v14);
      v11[0] = (__int64)L"ste";
      v11[1] = 3LL;
      v10[0] = (__int64)a2;
      LODWORD(v10[1]) = 0;
      *(_OWORD *)v12 = *(_OWORD *)v10;
      JsonBuilder::AddValue((char **)a2, v9, 0, (__int64)v12, (char **)v11, 0xFFu, 0, 0LL);
      v11[0] = (__int64)L"dms";
      v11[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v13, 0, (__int64)v9, (char **)v11, 0xF6u, 8u, (char *)&Src);
      v11[0] = (__int64)L"diq";
      v11[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v13, 0, (__int64)v9, (char **)v11, 0xF9u, 1u, (char *)&v17);
      v11[0] = (__int64)L"tilc";
      v11[1] = 4LL;
      JsonBuilder::AddValue((char **)a2, v13, 0, (__int64)v9, (char **)v11, 0xF6u, 2u, (char *)&v18);
      v4 = gslp::container_to_bytes<std::vector<enum gsl::byte>>(v13, (__int64 *)&v14);
      v11[0] = (__int64)L"til";
      v11[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v12, 0, (__int64)v9, (char **)v11, 1u, *(_DWORD *)v4, (char *)v4[1]);
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSourceTrigger(*((_QWORD *)this + 6), v12);
      v5 = v12[0];
      if ( v12[0]
        && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v12[0] + 56LL))(v12[0]) + 48) )
      {
        v10[0] = (__int64)L"srctr";
        v10[1] = 5LL;
        v11[0] = (__int64)a2;
        LODWORD(v11[1]) = 0;
        JsonBuilder::AddValue((char **)a2, v9, 0, (__int64)v11, (char **)v10, 0xFFu, 0, 0LL);
        v6 = *((_QWORD *)v5 + 81);
        *(_OWORD *)v11 = *(_OWORD *)v9;
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, __int64 *, _QWORD))(v6 + 48))(
          (__int64)v5 + 648,
          a2,
          v11,
          0LL);
      }
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSinkTrigger(*((_QWORD *)this + 6), v9);
      v7 = v9[0];
      if ( v9[0] && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v5 + 56LL))(v5) + 48) )
      {
        v10[0] = (__int64)L"snktr";
        v10[1] = 5LL;
        v11[0] = (__int64)a2;
        LODWORD(v11[1]) = 0;
        JsonBuilder::AddValue((char **)a2, v13, 0, (__int64)v11, (char **)v10, 0xFFu, 0, 0LL);
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, int *, _QWORD))(*((_QWORD *)v7 + 81) + 48LL))(
          (__int64)v7 + 648,
          a2,
          v13,
          0LL);
      }
      if ( v9[1] )
        std::_Ref_count_base::_Decref(v9[1]);
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
      std::vector<unsigned char>::_Tidy((__int64)&v14);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x49D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v8);
    }
  }
}
