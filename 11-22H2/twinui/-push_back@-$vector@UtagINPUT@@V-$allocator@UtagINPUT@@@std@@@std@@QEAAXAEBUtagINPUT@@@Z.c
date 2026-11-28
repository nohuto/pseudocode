/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1802ABD64
 * Callers:
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802A8C70 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_int_______lambda_0.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IEAAX_K@Z @ 0x1802AB5B8 (-_Reserve@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagINPUT>::push_back(__int64 *a1, unsigned __int64 a2)
{
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rcx

  v4 = a2 < a1[1] && *a1 <= a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = (__int64)(a2 - *a1) / 40;
    if ( a1[1] == v5 )
      std::vector<tagINPUT>::_Reserve(a1);
    result = *a1;
    v8 = a1[1];
    *(_OWORD *)v8 = *(_OWORD *)(*a1 + 40 * v6);
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(result + 40 * v6 + 16);
    *(_QWORD *)(v8 + 32) = *(_QWORD *)(result + 40 * v6 + 32);
  }
  else
  {
    if ( a1[1] == v5 )
      std::vector<tagINPUT>::_Reserve(a1);
    result = a1[1];
    *(_OWORD *)result = *(_OWORD *)a2;
    *(_OWORD *)(result + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(result + 32) = *(_QWORD *)(a2 + 32);
  }
  a1[1] += 40LL;
  return result;
}
