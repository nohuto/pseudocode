/*
 * XREFs of ILCreate @ 0x180643874
 * Callers:
 *     ILLoadFromStreamEx @ 0x1801AB310 (ILLoadFromStreamEx.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C4BB0 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ILAppendID @ 0x180325F60 (ILAppendID.c)
 *     ILResize @ 0x1803262DC (ILResize.c)
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18047C2FC (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B1084 (-_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B1178 (-_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x180643AB8 (SHILCombineParentAndFirst.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180665328 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void *__fastcall ILCreate(size_t Size)
{
  unsigned int v1; // edi
  void *v2; // rax
  void *v3; // rbx

  v1 = Size;
  v2 = CoTaskMemAlloc((unsigned int)Size);
  v3 = v2;
  if ( v2 )
    memset_0(v2, 0, v1);
  return v3;
}
