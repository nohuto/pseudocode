/*
 * XREFs of ?find_interface@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rax

  v2 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> )
  {
    v2 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( v2 )
  {
    v4 = *a2 - winrt::impl::guid_v<IWallpaperConfiguration>;
    if ( *a2 == winrt::impl::guid_v<IWallpaperConfiguration> )
    {
      v4 = a2[1] - 0x67D9BD76E6E7868ELL;
    }
    return (a1 - 16) & -(__int64)(v4 == 0);
  }
  else
  {
    result = a1 - 8;
    if ( a1 == 16 )
    {
      return 0LL;
    }
  }
  return result;
}
