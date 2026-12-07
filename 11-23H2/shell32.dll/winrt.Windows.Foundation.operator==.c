/*
 * XREFs of ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 * Callers:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::Windows::Foundation::operator==(
        void (__fastcall ****a1)(_QWORD, const IID *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  void (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  bool v8; // di
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 == (void (__fastcall ***)(_QWORD, const IID *, __int64 *))*a2 )
  {
    return 1;
  }
  if ( !v2 || !*a2 )
  {
    return 0;
  }
  v11 = 0LL;
  (**v2)(v2, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v11);
  v5 = (void (__fastcall ***)(_QWORD, const IID *, __int64 *))*a2;
  v10 = 0LL;
  v6 = v11;
  v9 = v11;
  if ( v5 )
  {
    (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v10);
    v7 = v10;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v6 == v7;
  if ( v7 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v10);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v9);
  }
  return v8;
}
