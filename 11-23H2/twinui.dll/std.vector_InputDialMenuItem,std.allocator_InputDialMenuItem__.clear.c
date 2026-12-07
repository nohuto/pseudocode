/*
 * XREFs of ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 */

InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::clear(InputDialMenuItem **a1)
{
  InputDialMenuItem *v1; // rsi
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  result = *a1;
  a1[1] = *a1;
  return result;
}
