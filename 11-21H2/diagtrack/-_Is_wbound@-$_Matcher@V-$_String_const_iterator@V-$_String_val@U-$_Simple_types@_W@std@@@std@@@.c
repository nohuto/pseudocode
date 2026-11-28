/*
 * XREFs of ?_Is_wbound@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEBA_NXZ @ 0x1803016C4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180301C1C (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ??$_Is_word@_W@std@@YA_N_W@Z @ 0x1800CB22C (--$_Is_word@_W@std@@YA_N_W@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Is_wbound(
        __int64 a1)
{
  int v1; // eax
  unsigned __int16 *v2; // rdx
  char v4; // r8
  unsigned __int16 v5; // cx
  unsigned __int16 *v6; // r9
  unsigned __int16 *v7; // r9
  bool v8; // al
  char v9; // r8

  v1 = *(_DWORD *)(a1 + 188);
  if ( (v1 & 0x100) == 0 )
  {
    v2 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 152) )
    {
      if ( v2 == *(unsigned __int16 **)(a1 + 160) )
        return (v1 & 0xC) == 0;
      v4 = 0;
      if ( (v1 & 4) != 0 )
        return v4;
      v5 = *v2;
      goto LABEL_10;
    }
  }
  v6 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 160) )
  {
    v4 = 0;
    if ( (v1 & 8) != 0 )
      return v4;
    v5 = *(v6 - 1);
LABEL_10:
    if ( std::_Is_word<wchar_t>(v5) )
      return 1;
    return v4;
  }
  std::_Is_word<wchar_t>(*(v6 - 1));
  v8 = std::_Is_word<wchar_t>(*v7);
  return v9 ^ v8;
}
