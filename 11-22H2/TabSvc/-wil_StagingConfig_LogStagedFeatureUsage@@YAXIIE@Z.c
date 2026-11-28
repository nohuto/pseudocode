/*
 * XREFs of ?wil_StagingConfig_LogStagedFeatureUsage@@YAXIIE@Z @ 0x18000F9B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001E6CC (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

void __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, unsigned __int8 a3)
{
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnLogStagedFeatureUsage;
  if ( g_wil_details_pfnLogStagedFeatureUsage
    || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "LogStagedFeatureUsage"),
        (g_wil_details_pfnLogStagedFeatureUsage = (__int64)ProcAddress) != 0) )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))ProcAddress)(a1, a2, a3);
  }
}
