/*
 * XREFs of ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801D2480
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D33A0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D4400 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 * Callees:
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180032D78 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x18006BA60 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$parse@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x1800C6A48 (--$parse@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvector@2.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801503BC (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801D2580 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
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
  void **p_lpMem; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+28h] [rbp-80h]
  void *lpMem; // [rsp+30h] [rbp-78h] BYREF
  int v12; // [rsp+38h] [rbp-70h]
  int v13; // [rsp+3Ch] [rbp-6Ch]
  char v14; // [rsp+40h] [rbp-68h]
  _BYTE v15[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v16[56]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( a1 )
    {
      p_lpMem = a2;
      v10 = a3;
      v17 = 0LL;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string_view,0>(
        (__int64)v15,
        &p_lpMem,
        (__int64)v16);
      lpMem = 0LL;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      LOBYTE(v8) = v15[0] == 2;
      p_lpMem = &lpMem;
      LODWORD(v10) = 0;
      Microsoft::Diagnostics::Utils::Json::JsonToJsonBuilderHelper(v15, &lpMem, &p_lpMem, v8);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v15);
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
                           (void *)0x51,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\JsonUtils.h",
                           v6);
  }
  return result;
}
