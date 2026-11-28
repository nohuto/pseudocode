/*
 * XREFs of ?CreateForXamlExtension@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@00@Z @ 0x18012F958
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x18012CDF0 (--$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x18012E4C8 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::WindowsUdk::UI::Shell::ShellHostComponent::CreateForXamlExtension(
        const struct winrt::param::hstring *a1,
        const struct winrt::param::hstring *a2,
        const struct winrt::param::hstring *a3,
        _QWORD *a4)
{
  _QWORD *v6[4]; // [rsp+28h] [rbp-20h] BYREF

  v6[0] = a2;
  v6[1] = a3;
  v6[2] = a4;
  _InterlockedIncrement64(&qword_1808286B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics> )
  {
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(
      v6,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_1808286B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808286B8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_caacdb28c13c56449d2d0d5cb4e25c48_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)v6);
  }
  return a1;
}
