/*
 * XREFs of ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005E724 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z @ 0x1800958E0 (-GetRedirectionManager@Details@@YA-AV-$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHo.c)
 *     ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800A9D70 (-GetRedirectionManager@Details@ScoobeEligibility@@YA-AV-$com_ptr_t@UIRedirectionManager@ScoobeEl.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1800F9588 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1800FAC98 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x1800FD7E0 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1800FD910 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180100460 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180019EBC (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 */

wil::ThreadErrorContext *__fastcall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  wil::ThreadErrorContext *v1; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v3; // ecx
  __int64 v4; // rax

  v1 = this;
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *((_DWORD *)v1 + 2) = 0;
  *((_DWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v1 + 3) = *((_DWORD *)ThreadLocalDataCache + 4);
    v3 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(_QWORD *)v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}
