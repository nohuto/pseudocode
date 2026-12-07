/*
 * XREFs of ??_GThumbnailDeviceFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

ThumbnailDeviceFactory *__fastcall ThumbnailDeviceFactory::`scalar deleting destructor'(
        ThumbnailDeviceFactory *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
