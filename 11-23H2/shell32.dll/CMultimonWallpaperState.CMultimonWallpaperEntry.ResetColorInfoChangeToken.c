/*
 * XREFs of ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 1520);
  v3 = *((_QWORD *)this + 190);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, *((_QWORD *)this + 191));
    *((_QWORD *)this + 191) = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(v1);
  }
}
