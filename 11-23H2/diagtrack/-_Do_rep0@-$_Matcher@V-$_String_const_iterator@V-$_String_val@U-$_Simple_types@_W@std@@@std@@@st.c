/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18033B79C
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18033BAAC (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18003C52C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BE990 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18033A778 (--0-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18033A888 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033BE44 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v6; // bp
  int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // r8
  char v10; // r12
  __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  __int64 *v15; // rdx
  _QWORD v17[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h] BYREF
  __int64 v19[7]; // [rsp+68h] [rbp-60h] BYREF

  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    &v18,
    a1);
  while ( v7 < *(_DWORD *)(a2 + 32) )
  {
    v8 = *a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)a1, &v18, v9);
      goto LABEL_23;
    }
    if ( v8 == *a1 )
      v7 = *(_DWORD *)(a2 + 32) - 1;
    ++v7;
  }
  std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    v17,
    a1);
  v10 = 0;
  v11 = *a1;
  if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    goto LABEL_11;
  if ( a3 )
  {
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)v17, a1, v12);
    v10 = 1;
LABEL_11:
    while ( 1 )
    {
      if ( *(_DWORD *)(a2 + 36) != -1 )
      {
        v13 = v7++;
        if ( v13 >= *(_DWORD *)(a2 + 36) )
          break;
      }
      *a1 = v11;
      std::vector<bool>::operator=(a1 + 1, v19, v12);
      if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v14 = *a1;
      if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                              a1,
                              *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      {
        if ( !a3 )
          goto LABEL_19;
        std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)v17, a1, v12);
        v10 = 1;
      }
      if ( v11 == v14 )
        break;
      v11 = v14;
    }
    v15 = &v18;
    if ( v10 )
      v15 = v17;
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)a1, v15, v12);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v17);
    v6 = v10;
  }
  else
  {
LABEL_19:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v17);
    v6 = 1;
  }
LABEL_23:
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v18);
  return v6;
}
