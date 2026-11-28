/*
 * XREFs of WINRT_IMPL_GetProcAddress @ 0x18017A768
 * Callers:
 *     ??$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800F8D18 (--$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH123@_E@Z @ 0x1800F9958 (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AH.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18018A904 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ??$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180191348 (--$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl.c)
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801AC330 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     ??$get_runtime_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801AC564 (--$get_runtime_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt.c)
 *     ??$get_runtime_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801AC7B8 (--$get_runtime_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winr.c)
 *     ??$get_runtime_activation_factory@UIUserStatics@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801ACA0C (--$get_runtime_activation_factory@UIUserStatics@System@Windows@winrt@@@impl@winrt@@YA-AUhresult@.c)
 *     ??$get_runtime_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801D9BC0 (--$get_runtime_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@S.c)
 *     ??$get_runtime_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802038B0 (--$get_runtime_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@.c)
 *     ??$get_runtime_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B3A30 (--$get_runtime_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$get_runtime_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B3C84 (--$get_runtime_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@.c)
 *     ??$get_runtime_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B3ED8 (--$get_runtime_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl.c)
 *     ??$get_runtime_activation_factory@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B412C (--$get_runtime_activation_factory@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@wi.c)
 *     ??$get_runtime_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CBCF8 (--$get_runtime_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$get_runtime_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CBF4C (--$get_runtime_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     ??$get_runtime_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CCA88 (--$get_runtime_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall WINRT_IMPL_GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
