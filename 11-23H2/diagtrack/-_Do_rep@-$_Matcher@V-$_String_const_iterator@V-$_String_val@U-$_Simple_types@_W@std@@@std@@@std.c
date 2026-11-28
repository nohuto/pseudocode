/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18033BAAC
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033BE44 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18003C52C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??0?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18033A778 (--0-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18033A888 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18033B79C (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@st.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033BE44 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  char matched; // bp
  __int64 v10; // r8
  __int64 v11; // rsi
  int v12; // ecx
  _QWORD *v13; // r13
  __int64 v14; // rax
  bool v15; // r15
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-68h] BYREF

  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_rep0(
             a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    v19,
    a1);
  v11 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v12 = *(_DWORD *)v11;
  v17 = *(_DWORD *)v11;
  v13 = *(_QWORD **)(v11 + 8);
  v14 = *a1;
  v18 = *a1;
  v15 = !a4 || *v13 != v14;
  if ( *(int *)(a2 + 36) >= 0 && *(_DWORD *)(a2 + 36) <= a4 )
    goto LABEL_21;
  if ( a4 >= *(_DWORD *)(a2 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_24;
      if ( v15 )
      {
        std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)a1, v19, v10);
        goto LABEL_11;
      }
LABEL_23:
      std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)a1, v19, v10);
      goto LABEL_24;
    }
    if ( v15 )
    {
      *(_DWORD *)v11 = a4 + 1;
      *(_QWORD *)(v11 + 8) = &v18;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v12 = v17;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_23;
    }
    if ( matched )
      goto LABEL_24;
    *(_DWORD *)v11 = v12;
    *(_QWORD *)(v11 + 8) = v13;
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)a1, v19, v10);
    goto LABEL_21;
  }
  if ( v15 )
  {
LABEL_11:
    *(_DWORD *)v11 = a4 + 1;
    *(_QWORD *)(v11 + 8) = &v18;
    v16 = *(_QWORD *)(a2 + 16);
    goto LABEL_22;
  }
LABEL_21:
  v16 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_22:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
              a1,
              v16);
  if ( !matched )
    goto LABEL_23;
LABEL_24:
  *(_DWORD *)v11 = v17;
  *(_QWORD *)(v11 + 8) = v13;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v19);
  return matched;
}
