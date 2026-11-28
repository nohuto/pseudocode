/*
 * XREFs of ??0Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BFE90
 * Callers:
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015FA74 (--0Composition@@QEAA@AEBUmake_private@0@$$QEAV-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 * Callees:
 *     ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositor@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1800BFB10 (--$call@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@-.c)
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x1800C1080 (--$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Win.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::UI::Composition::Compositor *__fastcall winrt::Windows::UI::Composition::Compositor::Compositor(
        winrt::Windows::UI::Composition::Compositor *this)
{
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180828828);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180828828);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828828);
    v3 = _lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
