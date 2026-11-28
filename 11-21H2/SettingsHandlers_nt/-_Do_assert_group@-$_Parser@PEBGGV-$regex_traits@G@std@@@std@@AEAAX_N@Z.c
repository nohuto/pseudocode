/*
 * XREFs of ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1800D1A94
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D3B5C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D1968 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800D2780 (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800D2FCC (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _DWORD *v4; // rsi
  __int64 v5; // r9
  __int64 result; // rax
  _QWORD *v7; // [rsp+30h] [rbp+8h]

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[2] = v2 + 10;
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *(_QWORD *)v4 = &std::_Node_assert::`vftable';
  *((_QWORD *)v4 + 4) = 0LL;
  v7 = operator new(0x20uLL);
  *v7 = &std::_Node_endif::`vftable';
  v7[1] = 1LL;
  v7[2] = 0LL;
  v7[3] = 0LL;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1 + 64, v4);
  *((_QWORD *)v4 + 4) = v5;
  *(_QWORD *)(v5 + 24) = v4;
  *(_QWORD *)(a1 + 72) = v5;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
  result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
             a1 + 64,
             v4);
  *(_QWORD *)(a1 + 72) = v4;
  return result;
}
