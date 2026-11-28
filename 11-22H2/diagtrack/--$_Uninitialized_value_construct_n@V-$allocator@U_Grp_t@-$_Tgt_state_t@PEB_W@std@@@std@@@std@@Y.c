/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@0@@Z @ 0x1800F4C68
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DDD08 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
        char *a1,
        __int64 a2)
{
  char *v3; // rdi

  v3 = a1;
  if ( a2 )
  {
    memset_0(a1, 0, 16 * a2);
    v3 += 16 * a2;
  }
  return v3;
}
