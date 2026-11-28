/*
 * XREFs of ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1806482F4
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x180648584 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180648668 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x1800A4FA0 (ILRemoveLastID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x18029AA08 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall SplitAtMatchedFilter(
        IUnknown *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        HDPA *a4,
        LPITEMIDLIST ppidl)
{
  LPITEMIDLIST v5; // r14
  LPITEMIDLIST v6; // rdi
  HRESULT v9; // eax
  signed int inserted; // ebx
  unsigned int v11; // ebp
  const ITEMIDLIST *ID; // rax
  __int64 v13; // rdx
  void *v14; // rsi
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v5 = ppidl;
  v6 = 0LL;
  *(_QWORD *)&ppidl->mkid.cb = 0LL;
  if ( a1 )
    v9 = SHGetIDListFromObject(a1, &ppidl);
  else
    v9 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
  inserted = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    while ( v11 <= a3 )
    {
      ID = ILFindLastID(ppidl);
      inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
      if ( inserted >= 0 )
      {
        v14 = pv;
        inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(a4, v13, pv);
        if ( inserted >= 0 )
        {
          v14 = 0LL;
          pv = 0LL;
          inserted = !ILRemoveLastID(ppidl) ? 0x80004005 : 0;
        }
        CoTaskMemFree(v14);
      }
      ++v11;
      if ( inserted < 0 )
      {
        v6 = ppidl;
        goto LABEL_14;
      }
    }
    *(_QWORD *)&v5->mkid.cb = ppidl;
    ppidl = 0LL;
LABEL_14:
    CoTaskMemFree(v6);
  }
  return (unsigned int)inserted;
}
