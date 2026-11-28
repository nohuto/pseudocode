/*
 * XREFs of ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8
 * Callers:
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBB84 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBF04 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800EC6F8 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1801D5F0C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800EB1B8 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Begin_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800EC994 (-_Begin_if@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECE10 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Else_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@0@Z @ 0x1800ED814 (-_Else_if@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@0@Z.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800EDD90 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // rax
  _QWORD *v7; // rax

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
    v6 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v6);
  }
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(v4, v1);
  v5 = result;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(a1) )
    {
      v7 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v4, 8);
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(v4, v7);
    }
    result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Else_if(v4, v1, v5);
  }
  return result;
}
