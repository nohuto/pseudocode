/*
 * XREFs of ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1804C74E0
 * Callers:
 *     ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C5930 (-GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804C5980 (-GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUISco.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C6530 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1804C7054 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1804C7818 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetIDList(CFolderShortcut *this, int a2)
{
  int Shortcut; // ebx
  LPVOID *v5; // rdi
  int v6; // eax
  struct IBindCtx *v7; // r8
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  struct IBindCtx *v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  Shortcut = CFolderShortcut::_LoadShortcut(this);
  if ( Shortcut < 0 )
    return (unsigned int)Shortcut;
  v5 = (LPVOID *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
    return 0;
  if ( a2 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 22) + 152LL))(
      *((_QWORD *)this + 22),
      0LL,
      *((_DWORD *)this + 58) | 5u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 22) + 32LL))(
         *((_QWORD *)this + 22),
         (char *)this + 144);
  Shortcut = v6;
  if ( v6 == 1 )
  {
    Shortcut = -2147467259;
    goto LABEL_18;
  }
  if ( v6 < 0 )
  {
LABEL_18:
    if ( *v5 )
    {
      CoTaskMemFree(*v5);
      *v5 = 0LL;
    }
    return (unsigned int)Shortcut;
  }
  v8 = (const struct _ITEMIDLIST_RELATIVE *)*v5;
  v11 = 0;
  _GetAttributesFromFolderAndIDList(0LL, v8, v7, 0x20000000, &v11);
  if ( (v11 & 0x20000000) == 0 )
  {
    Shortcut = -2147024809;
    goto LABEL_18;
  }
  if ( SHBindToFolderIDListParentEx(
         0LL,
         (LPCITEMIDLIST)*v5,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&psf,
         &pidl) >= 0 )
  {
    v11 = 0;
    _GetAttributesFromFolderAndIDList(psf, (const struct _ITEMIDLIST_RELATIVE *)pidl, v9, 0x10000, &v11);
    if ( (v11 & 0x10000) != 0 && SHBindToObject(psf, pidl, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      CoTaskMemFree(*v5);
      Shortcut = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 32LL))(ppv, (char *)this + 144);
      if ( Shortcut >= 0 )
        Shortcut = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 22) + 40LL))(
                     *((_QWORD *)this + 22),
                     *v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    if ( Shortcut < 0 )
      goto LABEL_18;
  }
  return (unsigned int)Shortcut;
}
