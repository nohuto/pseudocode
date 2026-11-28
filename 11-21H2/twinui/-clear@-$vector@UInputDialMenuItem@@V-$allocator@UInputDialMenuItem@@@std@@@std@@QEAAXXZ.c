/*
 * XREFs of ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180287B60
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FCD0 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180282EBC (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x1802846F4 (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::clear(void ***a1)
{
  void **v1; // rsi
  void **v3; // rbx

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v3);
      v3 += 21;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
