/*
 * XREFs of DCA_SHExtCoCreateInstance
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall DCA_SHExtCoCreateInstance(struct _DSA *a1, int a2, __int64 a3, IID *a4, LPVOID *a5)
{
  struct _GUID *ItemPtr; // rax

  ItemPtr = (struct _GUID *)DSA_GetItemPtr(a1, a2);
  if ( ItemPtr )
  {
    return _SHCoCreateInstance(ItemPtr, 0LL, 0x401u, 1, 2u, a4, a5);
  }
  else
  {
    return 2147942487LL;
  }
}
