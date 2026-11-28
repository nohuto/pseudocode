/*
 * XREFs of ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801AEDA0
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801AF230 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801AF690 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ??$call@P6A?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?AUhstring@2@$$QEAP6A?AU32@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@Z @ 0x1801ABE7C (--$call@P6A-AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@-$factory_cache.c)
 *     ??R_lambda_c0c95bd32314b733d1a62d8711111fd4_@@QEBA?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z @ 0x1801ADAB8 (--R_lambda_c0c95bd32314b733d1a62d8711111fd4_@@QEBA-AUhstring@winrt@@AEBUIKnownUserPropertiesStat.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::KnownUserProperties::GuestHost(_QWORD *a1)
{
  __int64 (__fastcall *v3)(__int64, __int64); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_1804039F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics> )
  {
    _lambda_c0c95bd32314b733d1a62d8711111fd4_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>);
    _InterlockedDecrement64(&qword_1804039F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804039F8);
    v3 = _lambda_c0c95bd32314b733d1a62d8711111fd4_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::call<winrt::hstring (*)(winrt::Windows::System::IKnownUserPropertiesStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
