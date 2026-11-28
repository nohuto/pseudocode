/*
 * XREFs of ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800EE0B0
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180300060 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180301084 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@st.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18030120C (-_Do_rep0@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180301C1C (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char **__fastcall std::vector<bool>::operator=(char **a1, __int64 a2)
{
  char *v4; // rbp
  char *v5; // rsi
  signed __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // rax

  if ( a1 != (char **)a2 )
  {
    v4 = *(char **)a2;
    v5 = *a1;
    v6 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v7 = v6 >> 2;
    v8 = (a1[2] - *a1) >> 2;
    if ( v6 >> 2 <= v8 )
    {
LABEL_3:
      memmove_0(v5, v4, v6);
      a1[1] = &v5[v6];
      a1[3] = *(char **)(a2 + 24);
      return a1;
    }
    if ( v7 <= 0x3FFFFFFFFFFFFFFFLL )
    {
      v10 = v8 >> 1;
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL - (v8 >> 1) )
      {
        v11 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = v10 + v8;
        if ( v10 + v8 < v7 )
          v11 = v6 >> 2;
      }
      if ( !v5 )
        goto LABEL_12;
      v12 = 4 * v8;
      if ( 4 * v8 < 0x1000 )
      {
LABEL_11:
        operator delete(v5, v12);
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
LABEL_12:
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL )
          std::_Throw_bad_array_new_length();
        v13 = 4 * v11;
        if ( v13 >= 0x1000 )
        {
          v15 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v13);
          *a1 = (char *)v15;
          v5 = (char *)v15;
          a1[1] = (char *)v15;
          a1[2] = (char *)(v13 + v15);
        }
        else
        {
          if ( v13 )
            v5 = (char *)operator new(v13);
          else
            v5 = 0LL;
          *a1 = v5;
          a1[1] = v5;
          a1[2] = &v5[v13];
        }
        goto LABEL_3;
      }
      v14 = *((_QWORD *)v5 - 1);
      v12 += 39LL;
      if ( (unsigned __int64)&v5[-v14 - 8] <= 0x1F )
      {
        v5 = (char *)*((_QWORD *)v5 - 1);
        goto LABEL_11;
      }
      _o__invalid_parameter_noinfo_noreturn(v14, v12);
      __debugbreak();
    }
    std::_Xlength_error("vector too long");
  }
  return a1;
}
