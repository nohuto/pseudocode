/*
 * XREFs of ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
            {
              *((_DWORD *)this + 58) |= v8;
            }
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
