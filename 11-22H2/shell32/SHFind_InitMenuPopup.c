/*
 * XREFs of SHFind_InitMenuPopup @ 0x18038E390
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18038D93C (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18038DB40 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  CFindExtensionsMenu *v8; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  v8 = (CFindExtensionsMenu *)operator new(0x28uLL);
  if ( !v8 )
    return 0LL;
  *((_DWORD *)v8 + 2) = 1;
  *(_QWORD *)v8 = &CFindExtensionsMenu::`vftable';
  if ( !CFindExtensionsMenu::Initialize(v8, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v8);
    return 0LL;
  }
  return (IContextMenu *)v8;
}
