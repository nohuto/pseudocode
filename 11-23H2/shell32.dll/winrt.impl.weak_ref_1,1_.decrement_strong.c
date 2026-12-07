/*
 * XREFs of ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 * Callers:
 *     ?Release@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEAAKXZ
 *     ?subtract_reference@?$root_implements@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAIXZ
 *     ?subtract_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 * Callees:
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::decrement_strong(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
  {
    winrt::impl::weak_ref<1,1>::Release(a1);
  }
  return v1;
}
