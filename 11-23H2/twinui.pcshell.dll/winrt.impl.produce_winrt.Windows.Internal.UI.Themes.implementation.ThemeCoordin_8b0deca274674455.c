/*
 * XREFs of ?ShutdownHostForId@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownHostForId@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@QEAAXW4BackgroundIdentifier@34567@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator,winrt::Windows::Internal::UI::Themes::IThemeCoordinator>::ShutdownHostForId(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = (a1 - 24) & -(__int64)(a1 != 0);
  try
  {
    winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::ShutdownHostForId(v2, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}
