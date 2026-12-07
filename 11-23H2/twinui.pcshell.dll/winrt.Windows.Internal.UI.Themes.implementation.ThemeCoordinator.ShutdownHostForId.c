/*
 * XREFs of ?ShutdownHostForId@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@QEAAXW4BackgroundIdentifier@34567@@Z
 * Callers:
 *     ?ShutdownHostForId@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ?GetBackgroundHostForId@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA?AU?$com_ptr@USharedDesktopBackgroundVisualHost@@@7@_K@Z
 *     ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 *     ?Shutdown@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::ShutdownHostForId(
        __int64 a1,
        int a2)
{
  unsigned __int64 BackgroundHostForType; // rax
  __int64 v5; // rcx
  SharedDesktopBackgroundVisualHost *v6; // [rsp+40h] [rbp+18h] BYREF

  BackgroundHostForType = winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForType(
                            a1,
                            a2,
                            0);
  if ( BackgroundHostForType != 0xFFFFFFFF )
  {
    winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForId(
      a1,
      (volatile __int64 **)&v6,
      BackgroundHostForType);
    if ( v6 )
    {
      SharedDesktopBackgroundVisualHost::Shutdown((RTL_SRWLOCK *)v6);
      if ( v6 )
      {
        winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((volatile __int64 **)&v6);
      }
    }
  }
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a1 + 280) = 0LL;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
