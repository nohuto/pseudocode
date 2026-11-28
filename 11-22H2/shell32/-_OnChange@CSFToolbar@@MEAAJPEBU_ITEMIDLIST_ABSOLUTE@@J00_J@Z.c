/*
 * XREFs of ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180673BE0
 * Callers:
 *     <none>
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x180022934 (SimpleToRealIDListWithContext.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180674154 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnChange(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  int v8; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-20h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+50h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 184) & 8) != 0 )
    return 0LL;
  if ( (a3 & 0xC05C000) != 0 )
  {
    return (unsigned int)CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)this - 184), a2, a3, a4, a5, v12);
  }
  else
  {
    v9 = 0LL;
    pv[0] = 0LL;
    v14 = 0LL;
    if ( !a4
      || (v8 = SimpleToRealIDListWithContext((__int64)this, 1u, (const ITEMIDLIST *)a4, pv), v8 >= 0)
      && (!a5
       || (v11 = SimpleToRealIDListWithContext(v10, 1u, (const ITEMIDLIST *)a5, &v14), v9 = v14, v8 = v11, v11 >= 0)) )
    {
      v8 = CSFToolbar::_OnFSNotify(
             (CSFToolbar *)((char *)this - 184),
             a2,
             a3,
             (const struct _ITEMIDLIST_ABSOLUTE *)pv[0],
             v9,
             v12);
    }
    CoTaskMemFree(pv[0]);
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
