/*
 * XREFs of WINRT_IMPL_GetProcAddress @ 0x18010B047
 * Callers:
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053278 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     ??$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053324 (--$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@.c)
 *     ??$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800533D0 (--$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windo.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH123@_E@Z @ 0x18005347C (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AH.c)
 *     ??$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180210244 (--$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x180216C68 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ??$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802F6044 (--$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1805313A0 (--$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@im.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x18053166C (--$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@win.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall WINRT_IMPL_GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
