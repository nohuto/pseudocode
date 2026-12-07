/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StartBackgroundLoad@PermissionsController@@IEAAJXZ
 */

int __fastcall PermissionsController::Initialize(AppInfo **this, struct PermissionsUI *a2, struct AppInfo *a3)
{
  int result; // eax
  AppInfo *EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=(this + 6, (volatile signed __int32 *)a3);
  result = CSafeElementProxy::Initialize((__int64)this, (__int64)a2);
  if ( result >= 0 )
  {
    EventW = (AppInfo *)CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    this[11] = EventW;
    if ( EventW )
    {
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
    {
      return PermissionsController::StartBackgroundLoad((PermissionsController *)this);
    }
  }
  return result;
}
