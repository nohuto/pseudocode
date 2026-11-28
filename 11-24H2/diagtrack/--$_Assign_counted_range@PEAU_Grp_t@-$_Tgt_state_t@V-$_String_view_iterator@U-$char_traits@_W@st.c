/*
 * XREFs of ??$_Assign_counted_range@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@1@_K@Z @ 0x1803476C0
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180349568 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800A0728 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010CC00 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>::_Assign_counted_range<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // r14
  unsigned __int64 v4; // rdi
  __int64 v7; // rbx
  __int64 v8; // r10
  char *v9; // rbx
  char *v10; // rdx
  size_t v11; // rdi
  char *result; // rax
  char *v13; // rbp
  char *v14; // rcx
  unsigned __int64 v15; // rbp
  __int64 v16; // rdi

  v3 = *a1;
  v4 = a3;
  if ( a3 <= (a1[2] - *a1) >> 4 )
  {
    v13 = a1[1];
    v14 = *a1;
    v15 = (v13 - v3) >> 4;
    if ( a3 <= v15 )
    {
      v16 = 16 * a3;
      memmove_0(v14, a2, 16 * a3);
      result = &v3[v16];
      goto LABEL_11;
    }
    memmove_0(v14, a2, 16 * v15);
    v10 = &a2[16 * v15];
    v4 -= v15;
    v9 = a1[1];
  }
  else
  {
    if ( a3 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v7 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)(16 * v8));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      (__int64 *)a1,
      v7);
    v9 = *a1;
    v10 = a2;
  }
  v11 = 16 * v4;
  memmove_0(v9, v10, v11);
  result = &v9[v11];
LABEL_11:
  a1[1] = result;
  return result;
}
