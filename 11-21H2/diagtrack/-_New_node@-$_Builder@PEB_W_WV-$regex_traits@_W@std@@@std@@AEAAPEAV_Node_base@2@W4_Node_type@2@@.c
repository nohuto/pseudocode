/*
 * XREFs of ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800EB1B8
 * Callers:
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBB84 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECE10 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(__int64 a1, int a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *result; // rax

  v4 = operator new(0x20uLL);
  v4[3] = 0LL;
  *v4 = &std::_Node_endif::`vftable';
  *((_DWORD *)v4 + 2) = a2;
  *((_DWORD *)v4 + 3) = 0;
  v4[2] = 0LL;
  v4[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 16);
  if ( v6 )
  {
    v4[2] = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v4;
    v5 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(v5 + 16) = v4;
  result = v4;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}
