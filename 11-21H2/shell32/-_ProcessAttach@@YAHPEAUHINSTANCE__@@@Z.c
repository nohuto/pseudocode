/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180089EB0
 * Callers:
 *     DllMain @ 0x180118470 (DllMain.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18008A938 (McGenEventRegister_EtwEventRegister.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180115F50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx

  g_hinst = a1;
  hModule = a1;
  dword_18075A1B8 = 124;
  if ( !g_pUrlCapabilityCache )
  {
    v1 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v2 = v1;
    if ( v1 )
    {
      v1[1].DebugInfo = 0LL;
      InitializeCriticalSection(v1);
    }
    else
    {
      v2 = 0LL;
    }
    g_pUrlCapabilityCache = v2;
  }
  g_srwCachedShellState.Ptr = 0LL;
  g_srwExtCache.Ptr = 0LL;
  g_srwftdCache.Ptr = 0LL;
  InitializeCriticalSection(&g_csHashTable);
  GetACP();
  g_srwFDNotifySourceLock.Ptr = 0LL;
  g_hEventInitCplModule = 0LL;
  McGenEventRegister_EtwEventRegister(
    v4,
    v3,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_Core_Provider_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  g_clsidInfoCache.Ptr = 0LL;
  dword_1807574A8 = -1;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl,
    v5,
    0LL);
  return 1LL;
}
