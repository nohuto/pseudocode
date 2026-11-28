/*
 * XREFs of ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C3304
 * Callers:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x1800C11D0 (--1Wallpaper2@@UEAA@XZ.c)
 *     ?NonDelegatingRelease@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C32A8 (-NonDelegatingRelease@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@im.c)
 *     ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ @ 0x1805FCE58 (--1-$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 8);
  do
  {
    if ( v1 < 0 )
      return winrt::impl::weak_ref<1,1>::decrement_strong(2 * v1);
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v1 - 1, v1);
  }
  while ( v4 != v1 );
  return v3;
}
