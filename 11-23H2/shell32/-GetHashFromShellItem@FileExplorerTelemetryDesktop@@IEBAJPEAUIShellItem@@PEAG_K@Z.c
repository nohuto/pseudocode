/*
 * XREFs of ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18036D324
 * Callers:
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x18037DADC (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1803E9DE8 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x1803E9E9C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1803E9F64 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x18036F138 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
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
