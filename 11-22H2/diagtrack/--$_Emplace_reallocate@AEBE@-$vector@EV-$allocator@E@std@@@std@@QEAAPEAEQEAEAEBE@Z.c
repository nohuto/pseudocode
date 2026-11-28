/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18021509C
 * Callers:
 *     ?AddFieldInfo@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I@Z @ 0x18021585C (-AddFieldInfo@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I.c)
 *     ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x180215924 (-AddTags@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXI@Z.c)
 *     ?AddU8@?$MetadataBuilderBase@V?$vector@EV?$allocator@E@std@@@std@@@detail@tld@@IEAAXE@Z @ 0x180215A60 (-AddU8@-$MetadataBuilderBase@V-$vector@EV-$allocator@E@std@@@std@@@detail@tld@@IEAAXE@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180215B60 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18027D80C (--$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??$AddStruct@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802993BC (--$AddStruct@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1800FFD54 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18021656C (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
        const void **a1,
        _BYTE *a2,
        char *a3)
{
  signed __int64 v6; // r14
  signed __int64 v7; // rax
  signed __int64 v8; // r12
  size_t v9; // r15
  char *v10; // rax
  char *v11; // rdi
  char *v12; // r14
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  char *result; // rax
  char *v18; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v7 + 1);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v11 = v10;
  v18 = v10;
  try
  {
    v12 = &v10[v6];
    *v12 = *a3;
    v13 = a1[1];
    v14 = *a1;
    v15 = v10;
    if ( a2 == v13 )
    {
      v16 = v13 - v14;
    }
    else
    {
      memmove_0(v10, v14, a2 - (_BYTE *)*a1);
      v15 = v12 + 1;
      v16 = (_BYTE *)a1[1] - a2;
      v14 = a2;
    }
    memmove_0(v15, v14, v16);
    std::vector<unsigned char>::_Change_array(a1, v11, v8, v9);
    result = v12;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, v9);
    throw;
  }
  return result;
}
