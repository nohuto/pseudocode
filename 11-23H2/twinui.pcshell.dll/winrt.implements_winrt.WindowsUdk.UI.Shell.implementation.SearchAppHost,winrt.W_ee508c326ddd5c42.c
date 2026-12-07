/*
 * XREFs of ?find_interface@?$implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@UISearchAppHost2@3456@UISearchAppHost3@3456@UISearchAppHost4@3456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v10; // rax

  if ( winrt::operator==(a2, winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost>, a3, a1) )
  {
    v10 = v4 + 16;
    return v10 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(v3, winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost2>, 0LL) )
  {
    v10 = v4 + 24;
    return v10 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(v5, winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost3>) )
  {
    v10 = v4 + 32;
    return v10 & -(__int64)(v4 != 0);
  }
  v8 = *v7 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost4>;
  if ( *v7 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost4> )
  {
    v8 = v7[1] - 0x4A236E019E7CDA95LL;
  }
  if ( !v8 )
  {
    v10 = v4 + 40;
    return v10 & -(__int64)(v4 != 0);
  }
  return v6;
}
