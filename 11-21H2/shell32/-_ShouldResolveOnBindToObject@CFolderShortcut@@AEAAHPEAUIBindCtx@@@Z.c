/*
 * XREFs of ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x180441228
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18043D750 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1801687BA (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180441010 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderShortcut::_ShouldResolveOnBindToObject(CFolderShortcut *this, struct IBindCtx *a2)
{
  unsigned int v4; // ebx
  struct IBindCtxVtbl *lpVtbl; // rax
  __int128 v7; // [rsp+20h] [rbp-258h] BYREF
  __int128 v8; // [rsp+30h] [rbp-248h]
  __int64 v9; // [rsp+40h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = 0;
  if ( (int)CFolderShortcut::_GetTargetPath(this, pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( (unsigned int)BindCtx_ContainsObject(a2, L"Force Folder Shortcut Resolve") )
          {
            v7 = 0LL;
            v9 = 0LL;
            v4 = 1;
            lpVtbl = a2->lpVtbl;
            LODWORD(v7) = 40;
            v8 = 0LL;
            if ( ((int (__fastcall *)(struct IBindCtx *, __int128 *))lpVtbl->GetBindOptions)(a2, &v7) >= 0 )
              *((_DWORD *)this + 58) |= v8;
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
