/*
 * XREFs of ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH123@_E@Z @ 0x18005347C
 * Callers:
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053278 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     ??$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053324 (--$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@.c)
 *     ??$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800533D0 (--$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windo.c)
 *     ??$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180210244 (--$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl.c)
 *     ??$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802F6044 (--$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1805313A0 (--$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@im.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x18053166C (--$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@win.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18010ADB0 (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18010B047 (WINRT_IMPL_GetProcAddress.c)
 */

void __fastcall ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH123__E_Z(
        __int64 a1,
        FARPROC *a2)
{
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax

  if ( !*a2 )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoGetActivationFactory");
    *a2 = ProcAddress;
    if ( !ProcAddress )
      *a2 = (FARPROC)winrt::impl::fallback_RoGetActivationFactory;
  }
}
