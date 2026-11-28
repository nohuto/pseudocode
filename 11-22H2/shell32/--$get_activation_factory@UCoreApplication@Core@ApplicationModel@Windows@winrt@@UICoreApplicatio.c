/*
 * XREFs of ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x18013B5CC
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z @ 0x18013B1D4 (--$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@-$factory_cache_entry@UCoreApplication@C.c)
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>(
        winrt::Windows::Foundation::IInspectable *a1)
{
  _InterlockedIncrement64(&qword_180828788);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>.lpVtbl )
  {
    winrt::Windows::Foundation::IInspectable::IInspectable(
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>);
    _InterlockedDecrement64(&qword_180828788);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828788);
    winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::call<_lambda_bd4c9e68528376f1507e0bbe85836699_ &>(
      (__int64)a1,
      a1);
  }
  return a1;
}
