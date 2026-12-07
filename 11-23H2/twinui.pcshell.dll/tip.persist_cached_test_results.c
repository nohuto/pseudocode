/*
 * XREFs of ?persist_cached_test_results@tip@@YAXXZ
 * Callers:
 *     ?HandleProviderAppLaunchResult@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 * Callees:
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall tip::persist_cached_test_results(tip *this)
{
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax

  ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
  if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0]
    || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
        (`TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)ProcAddress) != 0) )
  {
    ProcAddress(0LL);
  }
}
