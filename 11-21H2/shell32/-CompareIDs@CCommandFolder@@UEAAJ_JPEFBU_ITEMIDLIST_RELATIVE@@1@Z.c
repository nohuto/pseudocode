/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180445AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803624E8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180448024 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  __int64 IsValid; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // eax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a3);
    IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v5);
    v8 = (IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64);
    if ( v7 && v8 )
    {
      v9 = *(_QWORD *)(v7 + 4)
         - *(_QWORD *)(((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64)) + 4);
      if ( !v9 )
        v9 = *(_QWORD *)(v7 + 12) - *(_QWORD *)(v8 + 12);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v8 + 20);
        if ( *(_DWORD *)(v7 + 20) != v10 )
          return v10 < *(_DWORD *)(v7 + 20) ? 1 : -1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v4;
}
