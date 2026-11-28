/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802A0404
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18010DD1C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029BBCC (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180295D88 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18029E35C (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::push_back(__int64 a1, const struct InputDialMenuItem *a2)
{
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rsi
  const struct InputDialMenuItem *v7; // rdx
  InputDialMenuItem *result; // rax

  v4 = (unsigned __int64)a2 < *(_QWORD *)(a1 + 8) && *(_QWORD *)a1 <= (unsigned __int64)a2;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v6 = ((__int64)a2 - *(_QWORD *)a1) / 168;
    if ( *(_QWORD *)(a1 + 8) == v5 )
      std::vector<InputDialMenuItem>::_Reserve((__int64 *)a1);
    v7 = (const struct InputDialMenuItem *)(*(_QWORD *)a1 + 168 * v6);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 8) == v5 )
      std::vector<InputDialMenuItem>::_Reserve((__int64 *)a1);
    v7 = a2;
  }
  result = InputDialMenuItem::InputDialMenuItem(*(InputDialMenuItem **)(a1 + 8), v7);
  *(_QWORD *)(a1 + 8) += 168LL;
  return result;
}
