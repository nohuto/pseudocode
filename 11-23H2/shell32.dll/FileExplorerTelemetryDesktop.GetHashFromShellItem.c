/*
 * XREFs of ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z
 * Callers:
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z
 * Callees:
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryDesktop::GetHashFromShellItem(
        FileExplorerTelemetryDesktop *this,
        IUnknown *punk,
        char *a3)
{
  int v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v5 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
  if ( v5 >= 0 )
  {
    v5 = FileExplorerTelemetryDesktop::HashPidl(this, (const ITEMIDLIST *)pv, a3);
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
