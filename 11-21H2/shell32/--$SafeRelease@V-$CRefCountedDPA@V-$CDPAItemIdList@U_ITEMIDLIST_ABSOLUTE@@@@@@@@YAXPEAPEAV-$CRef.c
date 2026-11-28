/*
 * XREFs of ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805ECF3C
 * Callers:
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EBB00 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805EDA3C (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1805ED518 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

void *__fastcall SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(result);
  return result;
}
