/*
 * XREFs of ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18036DB34
 * Callers:
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x18037E2FC (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1803EA608 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x1803EA6BC (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1803EA784 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x18036F948 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryDesktop::GetHashFromShellItem(
        FileExplorerTelemetryDesktop *this,
        IUnknown *punk,
        unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v5 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
  if ( v5 >= 0 )
    v5 = FileExplorerTelemetryDesktop::HashPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3, v6);
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)v5;
}
