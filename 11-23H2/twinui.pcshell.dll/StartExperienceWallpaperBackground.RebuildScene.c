/*
 * XREFs of ?RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z
 * Callees:
 *     ?InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AJPEAX@Z$1?DwmUnregisterThumbnail@@YAJ0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall StartExperienceWallpaperBackground::RebuildScene(void **this, const struct tagRECT *a2)
{
  int inserted; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<long (*)(void *),&long DwmUnregisterThumbnail(void *)>>::reset(
    this + 6,
    0LL);
  inserted = StartExperienceWallpaperBackground::InsertThumbnailVisual((StartExperienceWallpaperBackground *)this, a2);
  v5 = inserted;
  if ( inserted >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    84LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencewallpaperbackground.cpp",
    (const char *)(unsigned int)inserted);
  return v5;
}
