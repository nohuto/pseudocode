/*
 * XREFs of ?_Begin_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18012A048
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012AB58 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18012BE6C (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

_DWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_if(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rcx
  _DWORD *result; // rax
  _DWORD *v7; // [rsp+38h] [rbp+10h]

  v4 = operator new(0x20uLL);
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  v4[2] = 17;
  *(_QWORD *)v4 = &std::_Node_endif::`vftable';
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v4);
  v7 = operator new(0x30uLL);
  v7[3] = 0;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[2] = 16;
  *(_QWORD *)v7 = &std::_Node_if::`vftable';
  *((_QWORD *)v7 + 4) = v4;
  v5 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*(_QWORD *)(v5 + 24) + 16LL) = v7;
  *((_QWORD *)v7 + 3) = *(_QWORD *)(v5 + 24);
  result = v4;
  *(_QWORD *)(v5 + 24) = v7;
  *((_QWORD *)v7 + 2) = v5;
  return result;
}
