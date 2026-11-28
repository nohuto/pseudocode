/*
 * XREFs of ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18029E8CC
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1802A08E8 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802A0974 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18029E6B8 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Reserve(__int64 *a1)
{
  __int64 v2; // rdx
  char *result; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = (char *)(0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - v2) >> 3));
  if ( !result )
  {
    v4 = 0xCF3CF3CF3CF3CF3DuLL * ((v2 - *a1) >> 3);
    if ( v4 == 0x186186186186186LL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3);
    v7 = 0LL;
    if ( 0x186186186186186LL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    return std::vector<InputDialMenuItem>::_Reallocate(a1, v5);
  }
  return result;
}
