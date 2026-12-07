/*
 * XREFs of _dynamic_initializer_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAURegistrationData@Shell@Internal@Windows@winrt@@QEAU12345@AEAV?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??$single_threaded_vector@URegistrationData@Shell@Internal@Windows@winrt@@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@winrt@@YA?AU?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@URegistrationData@Shell@Internal@Windows@winrt@@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@std@@@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int __fastcall dynamic_initializer_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__(
        __int64 a1)
{
  winrt::Windows::Internal::Shell::RegistrationData *v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  *(_OWORD *)v2 = 0LL;
  v3 = 0LL;
  winrt::single_threaded_vector<winrt::Windows::Internal::Shell::RegistrationData,std::allocator<winrt::Windows::Internal::Shell::RegistrationData>>(
    a1,
    (__int64 *)v2);
  if ( v2[0] )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::RegistrationData>>(v2[0], v2[1]);
    std::_Deallocate<16,0>(v2[0], (v3 - (unsigned __int64)v2[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__);
}
