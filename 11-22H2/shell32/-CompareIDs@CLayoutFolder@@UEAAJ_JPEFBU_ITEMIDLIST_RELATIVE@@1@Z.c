/*
 * XREFs of ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803ED2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILCompareRelIDs @ 0x1801DB712 (ILCompareRelIDs.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E8F48 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1803EF524 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803EF748 (-_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

__int64 __fastcall CLayoutFolder::CompareIDs(unsigned __int64 this, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  __int64 v10; // rdx
  ITEMIDLIST *v11; // r8
  const struct _ITEMIDLIST_RELATIVE *v12; // r9
  CLayoutFolder *v13; // rcx
  CLayoutFolder *v14; // rcx
  CLayoutFolder *v15; // rcx
  CLayoutFolder *v16; // rcx
  struct _ITEMID_CHILD *v18; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v8 = -2147024809;
  if ( a3 && a4 && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) && !(unsigned int)ILIsEmpty(v9) )
  {
    if ( v11 == (ITEMIDLIST *)v12 )
    {
      return 0;
    }
    else if ( (a2 & 0x90000000) != 0 )
    {
      v8 = SHILCloneFirst(a3, &v18);
      if ( v8 >= 0 )
      {
        v8 = SHILCloneFirst(a4, (struct _ITEMID_CHILD **)&pv);
        if ( v8 >= 0 )
        {
          v8 = CLayoutFolder::_CompareIDListProperty(
                 v13,
                 &PKEY_InternalName,
                 v18,
                 (const struct _ITEMIDLIST_RELATIVE *)pv);
          if ( !v8 )
          {
            v8 = CLayoutFolder::_CompareIDListAllNamedProperties(v14, v18, (const struct _ITEMIDLIST_RELATIVE *)pv);
            if ( !v8 )
            {
              if ( (a2 & 0x80000000) == 0 )
                goto LABEL_16;
              v8 = CLayoutFolder::_CompareIDListProperty(
                     v15,
                     &PKEY_ItemNameDisplay,
                     v18,
                     (const struct _ITEMIDLIST_RELATIVE *)pv);
              if ( !v8 )
                v8 = CLayoutFolder::_CompareIDListProperty(
                       v16,
                       &PKEY_IconPath,
                       v18,
                       (const struct _ITEMIDLIST_RELATIVE *)pv);
              if ( !v8 )
LABEL_16:
                v8 = ILCompareRelIDs(this & -(__int64)(this != 40), &a3->mkid.cb, &a4->mkid.cb, a2);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v18);
      }
    }
    else
    {
      return (unsigned int)CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), v10, v11, v12);
    }
  }
  return (unsigned int)v8;
}
