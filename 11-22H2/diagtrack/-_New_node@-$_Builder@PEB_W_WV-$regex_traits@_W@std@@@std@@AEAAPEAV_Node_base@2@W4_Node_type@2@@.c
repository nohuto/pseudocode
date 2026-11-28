/*
 * XREFs of ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800DABF0
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AB7E4 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABD30 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801620BC (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(__int64 a1, int a2)
{
  _QWORD *result; // rax
  __int64 v5; // rcx

  result = operator new(0x20uLL);
  result[3] = 0LL;
  *result = &std::_Node_endif::`vftable';
  *((_DWORD *)result + 2) = a2;
  *((_DWORD *)result + 3) = 0;
  result[2] = 0LL;
  result[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v5 )
  {
    result[2] = v5;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = result;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = result;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
