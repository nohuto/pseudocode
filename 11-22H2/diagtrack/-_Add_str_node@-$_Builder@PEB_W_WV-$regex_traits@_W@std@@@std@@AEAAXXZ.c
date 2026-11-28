/*
 * XREFs of ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ACB78
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABD30 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800ACAA0 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = operator new(0x30uLL);
  v3 = v2;
  v2[1] = 6LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &std::_Node_str<wchar_t>::`vftable';
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[3] = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v4 )
  {
    v2[2] = v4;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v2;
  }
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(result + 16) = v3;
  *(_QWORD *)(a1 + 8) = v3;
  return result;
}
