/*
 * XREFs of ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1804E21EC
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1804E2274 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1804DB754 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1804E25BC (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::_TryGetItemsGroupProperty(struct IItem **this, struct IInspectable **a2)
{
  int v4; // ebx

  *a2 = 0LL;
  v4 = -2147418113;
  if ( !(unsigned int)IsItemAGroup(this[19]) && !this[20] )
  {
    v4 = CObservableItem::_TryRealizeItemsGroup((CObservableItem *)this);
    if ( v4 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(struct IItem *, GUID *, struct IInspectable **))this[20])(
                             this[20],
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a2);
  }
  return (unsigned int)v4;
}
