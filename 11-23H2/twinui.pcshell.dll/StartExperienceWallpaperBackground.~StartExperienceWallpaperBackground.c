/*
 * XREFs of ??1StartExperienceWallpaperBackground@@UEAA@XZ
 * Callers:
 *     ??_GStartExperienceWallpaperBackground@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AJPEAX@Z$1?DwmUnregisterThumbnail@@YAJ0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall StartExperienceWallpaperBackground::~StartExperienceWallpaperBackground(
        StartExperienceWallpaperBackground *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &StartExperienceWallpaperBackground::`vftable';
  wil::details::unique_storage<wil::details::handle_null_resource_policy<long (*)(void *),&long DwmUnregisterThumbnail(void *)>>::reset(
    (void **)this + 6,
    0LL);
  if ( *((_BYTE *)this + 16) )
  {
    UpdateWallpaperTransition(13LL, 0LL);
  }
  v2 = (char *)*((_QWORD *)this + 6);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    DwmUnregisterThumbnail(v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
