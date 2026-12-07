/*
 * XREFs of ??$create_instance@UIIdentityStore2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     ??$capture@UIIdentityStore2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIIdentityStore2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 */

LPVOID *__fastcall winrt::create_instance<IIdentityStore2>(LPVOID *a1, IID *a2)
{
  DWORD v4[4]; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v4[0] = 1;
  ___capture_UIIdentityStore2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIIdentityStore2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    a1,
    a2,
    a2,
    &v5,
    v4);
  return a1;
}
