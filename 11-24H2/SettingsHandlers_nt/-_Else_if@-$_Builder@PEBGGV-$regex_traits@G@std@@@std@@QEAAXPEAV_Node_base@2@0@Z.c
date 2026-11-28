/*
 * XREFs of ?_Else_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@0@Z @ 0x18012B59C
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012AB58 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Else_if(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 i; // rax
  __int64 result; // rax
  _DWORD *v9; // [rsp+30h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(v6 + 16) = a3;
  for ( i = *(_QWORD *)(v3 + 40); i; i = *(_QWORD *)(i + 40) )
    v3 = i;
  v9 = operator new(0x30uLL);
  v9[3] = 0;
  *((_QWORD *)v9 + 3) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  v9[2] = 16;
  *(_QWORD *)v9 = &std::_Node_if::`vftable';
  *((_QWORD *)v9 + 4) = a3;
  *(_QWORD *)(v3 + 40) = v9;
  *((_QWORD *)v9 + 2) = v5;
  result = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(v5 + 24) = result;
  return result;
}
