/*
 * XREFs of ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z
 * Callers:
 *     IsItemUnderVisibleTopLevelNamespace
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetTopLevelNamespaceItem(IUnknown *a1, struct IShellItem2 **a2)
{
  HRESULT v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  unsigned __int16 *v6; // r9
  HRESULT v7; // eax
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  v4 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
    {
      v4 = -2147023728;
    }
    else
    {
      if ( (unsigned int)ILIsChild(v5) )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a2);
      }
      else
      {
        *(unsigned __int16 *)((char *)v6 + *v6) = 0;
        v7 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a2);
      }
      v4 = v7;
    }
  }
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pidl);
  return (unsigned int)v4;
}
