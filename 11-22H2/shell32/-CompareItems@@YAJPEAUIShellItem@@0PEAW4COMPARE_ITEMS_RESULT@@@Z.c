/*
 * XREFs of ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18030A02C
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803105A0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1805261A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18064D7E8 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CompareItems(IUnknown *a1, IUnknown *a2, enum COMPARE_ITEMS_RESULT *a3)
{
  HRESULT v5; // esi
  const struct _ITEMIDLIST_RELATIVE *v6; // rdx
  const struct _ITEMIDLIST_RELATIVE *i; // rbx
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  __int16 v9; // bp
  LPITEMIDLIST v11; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-40h] BYREF

  *(_DWORD *)a3 = 1;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a2, &v11);
    if ( v5 >= 0 )
    {
      v6 = (const struct _ITEMIDLIST_RELATIVE *)ppidl;
      for ( i = (const struct _ITEMIDLIST_RELATIVE *)v11;
            !(unsigned int)ILIsEmpty(v6) && !(unsigned int)ILIsEmpty(i);
            i = (const struct _ITEMIDLIST_RELATIVE *)((char *)i + *(unsigned __int16 *)i) )
      {
        v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
      }
      if ( (unsigned int)ILIsEmpty(v8) )
      {
        v9 = *(_WORD *)i;
        *(_WORD *)i = 0;
        if ( ILIsEqual(ppidl, v11) )
        {
          *(_WORD *)i = v9;
          if ( (unsigned int)ILIsEmpty(i) )
          {
            *(_DWORD *)a3 = 2;
          }
          else
          {
            *(_DWORD *)a3 = 8;
            if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)i + *(unsigned __int16 *)i)) )
              *(_DWORD *)a3 = 12;
          }
        }
      }
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
