/*
 * XREFs of ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18029F1D8
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010DC98 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029781C (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029A63C (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x18029BD4C (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1802971C4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void **__fastcall std::vector<InputDialMenuItem>::clear(void ***a1)
{
  void **v1; // rsi
  void **i; // rbx
  void **result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 21 )
    InputDialMenuItem::~InputDialMenuItem(i);
  result = *a1;
  a1[1] = *a1;
  return result;
}
