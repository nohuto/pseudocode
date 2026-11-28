/*
 * XREFs of ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AB7E4
 * Callers:
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AAF8C (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800AB610 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801620BC (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1801E254C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Begin_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800AB8A0 (-_Begin_if@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABD30 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC220 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Else_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@0@Z @ 0x1800AC778 (-_Else_if@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@0@Z.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800ACC50 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800DABF0 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 72);
  result = ((__int64 (*)(void))std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative)();
  if ( (_BYTE)result )
  {
    v4 = a1 + 64;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return result;
    v4 = a1 + 64;
    v6 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8LL);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v6);
  }
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(v4, v1);
  v5 = result;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(a1) )
    {
      v7 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v4, 8LL);
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(v4, v7);
    }
    result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Else_if(v4, v1, v5);
  }
  return result;
}
