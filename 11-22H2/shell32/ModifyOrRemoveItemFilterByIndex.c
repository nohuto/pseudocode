/*
 * XREFs of ModifyOrRemoveItemFilterByIndex @ 0x180648668
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180380D7C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180648000 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1806482F4 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModifyOrRemoveItemFilterByIndex(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v7; // ebx
  struct _DPA *v8; // rcx
  HDPA hdpa; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, a2 + 1) )
  {
    v7 = SplitAtMatchedFilter(a1, 0LL, a2, &hdpa, (LPITEMIDLIST)&pv);
    if ( v7 >= 0 )
    {
      v7 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_RELATIVE *)pv, 0LL, &hdpa, a4);
      CoTaskMemFree(pv);
    }
    v8 = hdpa;
    if ( hdpa )
    {
      DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
      v8 = 0LL;
    }
  }
  else
  {
    v7 = -2147024882;
    v8 = hdpa;
  }
  if ( v8 )
  {
    DPA_DestroyCallback(
      v8,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v7;
}
