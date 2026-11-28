/*
 * XREFs of ?GetDefault@MicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18014B9D4
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$call@AEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@?$factory_cache_entry@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@UIMicrosoftGraphRecentItemsManagerExtensionStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@Z @ 0x18014AE20 (--$call@AEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@-$factory_cache_entry@UMicrosoftGraphRec.c)
 *     ??R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensionStatics@Internal@Windows@winrt@@@Z @ 0x18014B410 (--R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensio.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension::GetDefault(
        const struct winrt::param::hstring *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180826CC8;
  _InterlockedIncrement64(&qword_180826CC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics> )
  {
    _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>);
    _InterlockedDecrement64(&qword_180826CC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180826CC8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>::call<_lambda_816e5b17824c2b4f156ead7a588ba683_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
