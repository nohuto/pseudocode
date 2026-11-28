/*
 * XREFs of ILCreate @ 0x180104D10
 * Callers:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180104CA4 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F338 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ILAppendID @ 0x1802CD570 (ILAppendID.c)
 *     ILLoadFromStreamEx @ 0x1802CD9E0 (ILLoadFromStreamEx.c)
 *     ILResize @ 0x1802CDAD0 (ILResize.c)
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18042BF18 (-_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042C010 (-_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805B7EF8 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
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
