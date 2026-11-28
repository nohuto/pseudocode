/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180662220
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180051800 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x18006C5C0 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18065B3D4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
