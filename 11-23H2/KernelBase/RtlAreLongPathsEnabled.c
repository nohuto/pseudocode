/*
 * XREFs of RtlAreLongPathsEnabled @ 0x1800270DC
 * Callers:
 *     GetTempPathW @ 0x180008BF0 (GetTempPathW.c)
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x1800268B4 (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     InternalCreateDirectoryW @ 0x180026F48 (InternalCreateDirectoryW.c)
 *     CreateDirectoryExW @ 0x180129B60 (CreateDirectoryExW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOLEAN RtlAreLongPathsEnabled(void)
{
  BOOLEAN (*ProcAddress)(void); // rax
  BOOLEAN v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
  v1 = 0;
  if ( `RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled )
    return ProcAddress();
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  ProcAddress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled");
  `RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)ProcAddress;
  if ( ProcAddress )
    return ProcAddress();
  return v1;
}
