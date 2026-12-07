/*
 * XREFs of ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
