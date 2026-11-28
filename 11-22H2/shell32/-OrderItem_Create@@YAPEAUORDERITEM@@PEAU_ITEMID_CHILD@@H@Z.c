/*
 * XREFs of ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180665B88
 * Callers:
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180665D68 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1806718B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180672140 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x1806731C0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct ORDERITEM *__fastcall OrderItem_Create(struct _ITEMID_CHILD *a1, int a2)
{
  struct ORDERITEM *result; // rax

  result = (struct ORDERITEM *)LocalAlloc(0x40u, 0x30uLL);
  if ( result )
  {
    *(_QWORD *)result = a1;
    *((_DWORD *)result + 2) = a2;
  }
  return result;
}
