/*
 * XREFs of ?find_interface@?$implements@U?$vector_impl@URegistrationData@Shell@Internal@Windows@winrt@@V?$vector@URegistrationData@Shell@Internal@Windows@winrt@@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@U?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@URegistrationData@Shell@Internal@Windows@winrt@@@5673@U?$IIterable@URegistrationData@Shell@Internal@Windows@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::impl::vector_impl<winrt::Windows::Internal::Shell::RegistrationData,std::vector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Internal::Shell::RegistrationData>>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8

  if ( winrt::operator==(
         a2,
         winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>>,
         a3,
         a1) )
  {
    v5 = v4 + 16;
    return v5 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(
         v3,
         winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::RegistrationData>>,
         0LL) )
  {
    v5 = v4 + 24;
    return v5 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(
         v6,
         winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Internal::Shell::RegistrationData>>) )
  {
    v5 = v4 + 32;
    return v5 & -(__int64)(v4 != 0);
  }
  return v7;
}
