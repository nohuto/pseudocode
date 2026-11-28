/*
 * XREFs of ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801BF5E6
 * Callers:
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x180579B18 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x1805C43C0 (-_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
