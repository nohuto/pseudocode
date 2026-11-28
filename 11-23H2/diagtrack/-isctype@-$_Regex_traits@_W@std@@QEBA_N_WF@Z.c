/*
 * XREFs of ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x1800E9C7C
 * Callers:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800B213C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011FFFC (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180158848 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033B3E8 (-_Do_class@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W.c)
 *     ?_Skip@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18033C888 (-_Skip@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Skip@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18033CBC4 (-_Skip@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@V.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Regex_traits<wchar_t>::isctype(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  char v4; // al
  char v5; // cl

  if ( a3 != 0xFFFF )
    return std::ctype<wchar_t>::is(*(_QWORD *)(a1 + 8), a3, a2);
  if ( a2 == 95 )
    return 1;
  v4 = std::ctype<wchar_t>::is(*(_QWORD *)(a1 + 8), 263LL, a2);
  v5 = 0;
  if ( v4 )
    return 1;
  return v5;
}
