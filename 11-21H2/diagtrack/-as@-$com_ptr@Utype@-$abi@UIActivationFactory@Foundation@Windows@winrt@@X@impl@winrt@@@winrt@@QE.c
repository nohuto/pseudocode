/*
 * XREFs of ?as@?$com_ptr@Utype@?$abi@UIActivationFactory@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@QEBA?AUhresult@2@AEBUguid@2@PEAPEAX@Z @ 0x18019545C
 * Callers:
 *     ??$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800F8D18 (--$get_runtime_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@.c)
 *     ??$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180191348 (--$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl.c)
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
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IActivationFactory,void>::type>::as(
        _QWORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  *a2 = (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*a1)(*a1, a3, a4);
  return a2;
}
