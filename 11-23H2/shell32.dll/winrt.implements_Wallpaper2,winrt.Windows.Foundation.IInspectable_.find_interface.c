/*
 * XREFs of ?find_interface@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  v2 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> )
  {
    v2 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  v3 = 0LL;
  if ( !v2 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v3;
}
