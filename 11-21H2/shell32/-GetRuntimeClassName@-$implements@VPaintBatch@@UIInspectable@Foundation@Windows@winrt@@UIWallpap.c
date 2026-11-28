/*
 * XREFs of ?GetRuntimeClassName@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@EEBA?AUhstring@2@XZ @ 0x18056C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x18056D4A0 (-get@-$runtime_class_name@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@SA-AUhstring@3@X.c)
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::GetRuntimeClassName(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::runtime_class_name<winrt::Windows::Foundation::IInspectable,void>::get(a2);
  return a2;
}
