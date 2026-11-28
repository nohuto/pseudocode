/*
 * XREFs of wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__&_bool_::Run @ 0x1800AEE20
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ@Z @ 0x1800AD070 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A-AV-$com_ptr.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1____bool_::Run(
        __int64 a1)
{
  **(_BYTE **)(a1 + 16) = ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(
                            0,
                            (unsigned __int8 (*)(void))RetailDemo::IsDemoModeEnabled,
                            (unsigned __int8 (*)(void))IsSharedPCMode,
                            (unsigned __int8 (*)(void))IsPPIEdition,
                            (unsigned __int8 (*)(void))IsPreserveOobeAutologonCredentialsSet,
                            (unsigned __int8 (*)(void))IsUnattendedAutoLogonSet,
                            (char)IsShellLauncherEnabledForCurrentUser,
                            (char)ArePrivacySettingsManagedByPolicy,
                            (unsigned int (*)(void))IsCurrentUserAssignedAccessSingleApp,
                            (unsigned int (*)(void))IsCurrentUserAssignedAccessMultiApp,
                            (unsigned int (*)(void))IsCurrentUserAssignedAccessSingleAppClassicApp,
                            (unsigned __int8 (*)(void))ScoobeEligibility::Details::HasInternetAccess,
                            (void (__fastcall *)(ScoobeEligibility::Details **))ScoobeEligibility::Details::GetRedirectionManager) == 0;
  return 0LL;
}
