/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800C7560
 * Callers:
 *     _dynamic_initializer_for__k_utc_Prefix__ @ 0x180011AF0 (_dynamic_initializer_for__k_utc_Prefix__.c)
 *     Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__ @ 0x180011B50 (Microsoft--Diagnostics--_dynamic_initializer_for__k_utcTracing_KeyPrefix__.c)
 *     _dynamic_initializer_for__k_utcProviderControl_KeyPrefix__ @ 0x180011B80 (_dynamic_initializer_for__k_utcProviderControl_KeyPrefix__.c)
 *     _dynamic_initializer_for__k_utc_KeyPrefix__ @ 0x180011BB0 (_dynamic_initializer_for__k_utc_KeyPrefix__.c)
 *     Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix___0 @ 0x180011BE0 (Microsoft--Diagnostics--_dynamic_initializer_for__k_utcTracing_KeyPrefix___0.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011EE0C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?parse@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@2@@detail@nlohmann@@QEAAX_NAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z @ 0x18012FE50 (-parse@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D_ea_18012FE50.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130B68 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801310B0 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180131190 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801334FC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??8?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEBA_NAEBV012@@Z @ 0x18013D8D8 (--8-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180142DD0 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18014BC48 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char **__fastcall std::string::assign(char **a1, _BYTE *Src)
{
  size_t v4; // rbx
  unsigned __int64 v5; // rbp
  char *v6; // rsi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r14

  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v5 = (unsigned __int64)a1[3];
  if ( v4 > v5 )
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlen_string();
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v8 = v9 + v5;
        if ( (v4 | 0xF) >= v9 + v5 )
          v8 = v4 | 0xF;
      }
    }
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    a1[2] = (char *)v4;
    a1[3] = (char *)v8;
    v11 = v10;
    memcpy_0(v10, Src, v4);
    *((_BYTE *)v11 + v4) = 0;
    if ( v5 >= 0x10 )
      std::_Deallocate<16,0>(*a1, v5 + 1);
    *a1 = (char *)v11;
  }
  else
  {
    v6 = (char *)a1;
    if ( v5 >= 0x10 )
      v6 = *a1;
    a1[2] = (char *)v4;
    memmove_0(v6, Src, v4);
    v6[v4] = 0;
  }
  return a1;
}
