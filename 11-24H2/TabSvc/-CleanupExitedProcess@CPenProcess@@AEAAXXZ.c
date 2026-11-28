/*
 * XREFs of ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x180031F2C
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014070 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180016924 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BA04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 */

void __fastcall CPenProcess::CleanupExitedProcess(CPenProcess *this)
{
  __int64 v2; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  *((_DWORD *)this + 274) = 3;
  SH<void *,SH_HANDLE>::Reset((void **)this + 138);
  SafeReleaseAndCloseMutex((void **)this + 141);
  v2 = *(_QWORD *)this;
  *((_DWORD *)this + 275) = 0;
  (*(void (__fastcall **)(CPenProcess *))(v2 + 48))(this);
}
