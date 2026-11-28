/*
 * XREFs of ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801DEFD0
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DFDD0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801E0C3C (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A3FCC (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A42CC (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 * Callees:
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180037970 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$parse@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@SA?AV01@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@detail@nlohmann@@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z@3@_N2@Z @ 0x18012F804 (--$parse@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@@-$basic_json@Vmap@std@@Vvector@2@.c)
 *     ?destroy@json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAXW4value_t@detail@3@@Z @ 0x1801308BC (-destroy@json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x18016565C (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801DF0D4 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
        char a1,
        void **a2,
        unsigned int a3,
        struct JsonBuilder *a4)
{
  __int64 *v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r9
  void **p_lpMem; // [rsp+30h] [rbp-88h] BYREF
  __int64 v10; // [rsp+38h] [rbp-80h]
  void *lpMem; // [rsp+40h] [rbp-78h] BYREF
  int v12; // [rsp+48h] [rbp-70h]
  int v13; // [rsp+4Ch] [rbp-6Ch]
  char v14; // [rsp+50h] [rbp-68h]
  unsigned __int8 v15[8]; // [rsp+58h] [rbp-60h] BYREF
  void *v16; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v17[56]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    if ( a1 )
    {
      p_lpMem = a2;
      v10 = a3;
      v18 = 0LL;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::parse<std::string_view &>(
        v15,
        &p_lpMem,
        (__int64)v17);
      lpMem = 0LL;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      LOBYTE(v8) = v15[0] == 2;
      p_lpMem = &lpMem;
      LODWORD(v10) = 0;
      Microsoft::Diagnostics::Utils::Json::JsonToJsonBuilderHelper(v15, &lpMem, &p_lpMem, v8);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
        &v16,
        v15[0]);
      JsonBuilder::operator=((__int64)a4, (__int64 *)&lpMem);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    else
    {
      v5 = (__int64 *)JsonBuilder::JsonBuilder((JsonBuilder *)&lpMem, a2, a3);
      JsonBuilder::operator=((__int64)a4, v5);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (int)"onecore\\base\\telemetry\\utc\\include\\JsonUtils.h",
                           v6);
  }
  return result;
}
