/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18033BACC
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x18033B300 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x18033B510 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@QEAAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@2@_K@Z @ 0x1800EB244 (-allocate@-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@std@@QEAAPEAU_Grp_t@-$_Tgt_state_t@PEB_.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

void __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  char *v7; // rax
  char *v8; // r14
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rdx
  char *v12; // rcx
  char *i; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = (a1[1] - *a1) >> 4;
  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  v7 = (char *)std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>::allocate(v6, v5);
  v8 = v7;
  v9 = &v7[16 * v4];
  v10 = a2 - v4;
  if ( a2 != v4 )
  {
    do
    {
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      v9 += 16;
      --v10;
    }
    while ( v10 );
  }
  v11 = a1[1];
  v12 = v7;
  for ( i = *a1; i != v11; i += 16 )
  {
    *(_OWORD *)v12 = *(_OWORD *)i;
    v12 += 16;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v8;
  a1[1] = &v8[16 * a2];
  a1[2] = &v8[16 * v5];
}
