/*
 * XREFs of ILIsEqualByAlias
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ILIsEqual
 *     SHLogILFromFSIL
 */

__int64 __fastcall ILIsEqualByAlias(const struct _ITEMIDLIST_RELATIVE *a1, __int64 a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rbp
  const ITEMIDLIST *v3; // rbx
  LPITEMIDLIST v4; // rax
  __int64 v5; // rdx
  LPITEMIDLIST v6; // rsi
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rdi
  unsigned int v9; // ebx

  v2 = (const struct _ITEMIDLIST_RELATIVE *)a2;
  v3 = (const ITEMIDLIST *)a1;
  v4 = SHLogILFromFSIL(a1, a2);
  v6 = v4;
  if ( v4 )
  {
    v3 = v4;
  }
  v7 = SHLogILFromFSIL(v2, v5);
  v8 = v7;
  if ( v7 )
  {
    v2 = (const struct _ITEMIDLIST_RELATIVE *)v7;
  }
  v9 = ILIsEqual(v3, (LPCITEMIDLIST)v2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v8);
  return v9;
}
