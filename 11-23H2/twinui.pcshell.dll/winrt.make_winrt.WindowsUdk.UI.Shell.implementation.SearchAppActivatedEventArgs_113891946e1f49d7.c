/*
 * XREFs of ??$make@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@AEAW4SearchAppActivationMode@3456@AEAURect@Foundation@Windows@6@AEAUDeferralCompletedHandler@Foundation@Windows@6@AEA_NAEAU76@AEAUSearchAppHost@3456@@winrt@@YA?A_PAEBUhstring@0@AEAW4SearchAppActivationMode@Shell@UI@WindowsUdk@0@AEAURect@Foundation@Windows@0@AEAUDeferralCompletedHandler@780@AEA_NAEAU10@AEAUSearchAppHost@3450@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??0?$heap_implements@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@AEBW4SearchAppActivationMode@Shell@UI@WindowsUdk@2@AEBU?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@2@AEBUDeferralCompletedHandler@9Windows@2@_N0AEBUSearchAppHost@5672@@Z
 *     ??0?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBURect@123@@Z
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::make<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::hstring const &,enum winrt::WindowsUdk::UI::Shell::SearchAppActivationMode &,winrt::Windows::Foundation::Rect &,winrt::Windows::Foundation::DeferralCompletedHandler &,bool &,winrt::hstring &,winrt::WindowsUdk::UI::Shell::SearchAppHost &>(
        _QWORD *a1,
        winrt::impl **a2,
        _DWORD *a3,
        __int128 *a4,
        _QWORD *a5,
        char *a6,
        winrt::impl **a7,
        _QWORD *a8)
{
  char v12; // bl
  _QWORD *v13; // rax
  __int64 v15; // [rsp+40h] [rbp-28h]
  _QWORD *v16; // [rsp+48h] [rbp-20h]
  _QWORD *v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = a1;
  v16 = operator new(152LL);
  v12 = *a6;
  winrt::Windows::Foundation::IReference<winrt::Windows::Foundation::Rect>::IReference<winrt::Windows::Foundation::Rect>(
    (__int64 *)&v17,
    a4);
  LODWORD(v15) = 1;
  v13 = winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>(
          v16,
          a2,
          a3,
          &v17,
          a5,
          v12,
          a7,
          a8,
          v15);
  if ( v13 )
  {
    v13 += 2;
  }
  *a1 = v13;
  if ( v17 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
  }
  return a1;
}
