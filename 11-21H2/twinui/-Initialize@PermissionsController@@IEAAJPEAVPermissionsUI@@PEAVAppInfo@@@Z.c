/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x18042EAEC
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18042E910 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036C894 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x18042EB68 (-StartBackgroundLoad@PermissionsController@@IEAAJXZ.c)
 */

signed int __fastcall PermissionsController::Initialize(AppInfo **this, struct PermissionsUI *a2, struct AppInfo *a3)
{
  signed int result; // eax
  AppInfo *EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=(this + 6, (volatile signed __int32 *)a3);
  result = CSafeElementProxy::Initialize((CSafeElementProxy *)this, a2);
  if ( result >= 0 )
  {
    EventW = (AppInfo *)CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    this[11] = EventW;
    if ( EventW )
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
  }
  return result;
}
