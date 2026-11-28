/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1805A18F8
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805A1240 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     IDListContainerIsConsistent @ 0x1800275FC (IDListContainerIsConsistent.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AB11C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall _IsParentOf(LPCITEMIDLIST pidl2, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  const ITEMIDLIST *v6; // rcx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi

  v4 = 0;
  if ( ILIsParent(pidl2, a2, 0) )
  {
    return 1;
  }
  else
  {
    LOBYTE(v5) = ILIsRooted(a2);
    if ( v5 && a2 && *(_WORD *)a2 >= 0x15u && *((_BYTE *)a2 + 2) == 30 )
    {
      if ( a2 == (const struct _ITEMIDLIST_ABSOLUTE *)-20LL )
      {
        v6 = &c_idlDesktop;
      }
      else
      {
        v6 = (const ITEMIDLIST *)(((unsigned __int64)a2 + 20) & -(__int64)IDListContainerIsConsistent(
                                                                            (LPCITEMIDLIST)((char *)a2 + 20),
                                                                            *(unsigned __int16 *)a2 - 20));
        if ( !v6 )
          return v4;
      }
      v7 = ILClone(v6);
      v8 = v7;
      if ( v7 )
      {
        LOBYTE(v4) = ILIsParent(pidl2, v7, 0) != 0;
        CoTaskMemFree(v8);
      }
    }
  }
  return v4;
}
