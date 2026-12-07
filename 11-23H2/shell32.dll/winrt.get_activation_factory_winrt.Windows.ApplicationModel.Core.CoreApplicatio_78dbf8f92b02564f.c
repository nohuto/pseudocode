/*
 * XREFs of ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>(
        winrt::Windows::Foundation::IInspectable *a1)
{
  _InterlockedIncrement64(&qword_180828768);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>.lpVtbl )
  {
    winrt::Windows::Foundation::IInspectable::IInspectable(
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>);
    _InterlockedDecrement64(&qword_180828768);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828768);
    winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::call<_lambda_bd4c9e68528376f1507e0bbe85836699_ &>(
      (__int64)a1,
      a1);
  }
  return a1;
}
