/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DDD08
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@QEAAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@2@_K@Z @ 0x1800EB244 (-allocate@-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@std@@QEAAPEAU_Grp_t@-$_Tgt_state_t@PEB_.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@0@@Z @ 0x1800F4C68 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@std@@@std@@Y.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // r14

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  v7 = std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>::allocate(v6, v5);
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
      (char *)&v7[2 * v4],
      a2 - v4);
    memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    if ( *a1 )
      std::_Deallocate<16,0>((char *)*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = v7;
    a1[1] = &v7[2 * a2];
    a1[2] = &v7[2 * v5];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v7, 16 * v5);
    throw;
  }
}
