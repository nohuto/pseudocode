/*
 * XREFs of ??1CSnappedWindow@@UEAA@XZ
 * Callers:
 *     ??_GCSnappedWindow@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSnappedWindow::~CSnappedWindow(CSnappedWindow *this)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
