/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18006F3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsLnk @ 0x1801A5C38 (PathIsLnk.c)
 *     SHAssocEnumHandlers @ 0x1803423C0 (SHAssocEnumHandlers.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x1804A6A7C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  int v7; // esi
  const WCHAR *ExtensionW; // r14
  const WCHAR *v12; // rbx
  __int64 v13; // rax
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  IEnumAssocHandlers *v17; // rbx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+20h] [rbp-E0h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[80]; // [rsp+80h] [rbp-80h] BYREF

  *((_DWORD *)this + 17) = a4;
  v7 = 0;
  ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 12));
  v12 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v12) )
      return 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v12 += v13 + 1;
  }
  while ( *v12 );
  if ( (unsigned int)PathIsLnk(*((_QWORD *)this + 12)) )
    return 0LL;
  v15 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( v15 )
  {
    if ( !StrCmpICW(v15, L".symlink") )
      return 0LL;
  }
  if ( (a6 & 0x800) == 0 )
  {
    v16 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( v16 )
    {
      if ( *v16 )
      {
        if ( SHAssocEnumHandlers(v16, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
        {
          v17 = ppEnumHandler;
          v7 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
          ((void (__fastcall *)(IEnumAssocHandlers *))v17->lpVtbl->Release)(v17);
        }
      }
    }
  }
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  LoadStringW(g_hinst, 5377 - (v7 != 0), Buffer, 80);
  if ( !v7 )
  {
    *(_QWORD *)&mi.fMask = 50LL;
    goto LABEL_20;
  }
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 7) = PopupMenu;
  if ( PopupMenu )
  {
    *(_QWORD *)&mi.fMask = 50LL;
    mi.wID = a4 + 3;
    mi.dwTypeData = Buffer;
    *((_DWORD *)this + 16) = 1;
    InsertMenuItemW(PopupMenu, 0, 1, &mi);
    mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
    *(_QWORD *)&mi.fMask = 22LL;
LABEL_20:
    mi.wID = a4;
    mi.dwTypeData = Buffer;
    InsertMenuItemW(a2, a3, 1, &mi);
  }
  return 17LL;
}
