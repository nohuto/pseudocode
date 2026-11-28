/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800E5250
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x180100D98 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180199080 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BFBF0 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027B594 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ??$?BV?$allocator@D@std@@@StringPiece@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180287B7C (--$-BV-$allocator@D@std@@@StringPiece@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, const void *a2, size_t a3)
{
  __int64 v7; // rbp
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( a3 > 0xF )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlen_string();
    if ( (a3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = 22LL;
      if ( (a3 | 0xF) >= 0x16 )
        v7 = a3 | 0xF;
    }
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7 + 1);
    a1[2] = a3;
    a1[3] = v7;
    v9 = v8;
    memcpy_0(v8, a2, a3);
    *((_BYTE *)v9 + a3) = 0;
    *a1 = v9;
  }
  else
  {
    a1[2] = a3;
    memmove_0(a1, a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return a1;
}
