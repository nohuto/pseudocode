/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014732C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x180053DB4 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x18005482C (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180056FD8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180057110 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z @ 0x180098A00 (-Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1801134D4 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180146A84 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?RuntimeClassInitialize@CompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@QEAAJXZ @ 0x180194B24 (-RuntimeClassInitialize@CompletionDelegate@-1---$WaitForCompletion@PEAU-$IAsyncOperation@W4Assig.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x18024343C (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 *     ?RuntimeClassInitialize@CompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@H@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@QEAAJXZ @ 0x18024827C (-RuntimeClassInitialize@CompletionDelegate@-1---$WaitForCompletion@PEAU-$IAsyncOperation@H@Found.c)
 *     ?RuntimeClassInitialize@CompletionDelegate@?1???$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@QEAAJXZ @ 0x1803A0360 (-RuntimeClassInitialize@CompletionDelegate@-1---$WaitForCompletion@PEAUIAsyncAction@Foundation@W.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AAB00 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803B6680 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180411C48 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18043D074 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x18043D300 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1801472C0 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this, __int64 a2, __int64 a3, const char *a4)
{
  signed int result; // eax
  const char *v5; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(0LL, 0LL, 0LL, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
