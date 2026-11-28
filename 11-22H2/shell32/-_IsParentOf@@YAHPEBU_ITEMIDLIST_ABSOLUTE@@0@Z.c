/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18064D720
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064D058 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     IDListContainerIsConsistent @ 0x18005E8F0 (IDListContainerIsConsistent.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0880 (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall _IsParentOf(LPCITEMIDLIST pidl2, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rcx
  const struct _IDREGITEM *v6; // rax
  const ITEMIDLIST *v7; // rcx
  LPITEMIDLIST v8; // rax
  LPITEMIDLIST v9; // rdi

  if ( ILIsParent(pidl2, a2, 0) )
  {
    return 1;
  }
  else
  {
    v4 = 0;
    if ( _SHIsRooted(a2) )
    {
      v6 = _SHIsRooted(v5);
      if ( v6 )
      {
        if ( v6 == (const struct _IDREGITEM *)-20LL )
        {
          v7 = &c_idlDesktop;
        }
        else
        {
          v7 = (const ITEMIDLIST *)(((unsigned __int64)v6 + 20) & -(__int64)IDListContainerIsConsistent(
                                                                              (LPCITEMIDLIST)((char *)v6 + 20),
                                                                              *(unsigned __int16 *)a2 - 20));
          v4 = 0;
          if ( !v7 )
            return v4;
        }
        v8 = ILClone(v7);
        v9 = v8;
        v4 = 0;
        if ( v8 )
        {
          LOBYTE(v4) = ILIsParent(pidl2, v8, 0) != 0;
          CoTaskMemFree(v9);
        }
      }
    }
  }
  return v4;
}
