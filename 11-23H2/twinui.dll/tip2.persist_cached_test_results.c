/*
 * XREFs of ?persist_cached_test_results@tip2@@YAXXZ
 * Callers:
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     tip_details_GetKernelBaseModuleHandle
 */

void __fastcall tip2::persist_cached_test_results(tip2 *this)
{
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax

  ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
  if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
    || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
        (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
  {
    ProcAddress(0LL);
  }
}
