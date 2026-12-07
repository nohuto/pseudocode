/*
 * XREFs of SHFind_InitMenuPopup
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  CFindExtensionsMenu *v8; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
  {
    --i;
  }
  v8 = (CFindExtensionsMenu *)operator new(0x28uLL);
  if ( !v8 )
  {
    return 0LL;
  }
  *((_DWORD *)v8 + 2) = 1;
  *(_QWORD *)v8 = &CFindExtensionsMenu::`vftable';
  if ( !CFindExtensionsMenu::Initialize(v8, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v8);
    return 0LL;
  }
  return (IContextMenu *)v8;
}
