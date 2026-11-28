/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NXZ @ 0x180300A28
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180301C1C (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Better_match(
        __int64 a1)
{
  unsigned int i; // r9d
  unsigned __int64 v3; // r11
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx

  for ( i = 0; i < *(_DWORD *)(a1 + 196); ++i )
  {
    v3 = (unsigned __int64)i >> 5;
    v4 = 1 << (i & 0x1F);
    if ( (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v3)) != 0 && (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3)) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 104);
      v6 = *(_QWORD *)(a1 + 40);
      v7 = *(_QWORD *)(v5 + 16LL * i);
      v8 = *(_QWORD *)(v6 + 16LL * i);
      if ( v7 != v8 )
        return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
      v7 = *(_QWORD *)(v5 + 16LL * i + 8);
      v8 = *(_QWORD *)(v6 + 16LL * i + 8);
      if ( v7 != v8 )
        return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
  }
  return 0;
}
