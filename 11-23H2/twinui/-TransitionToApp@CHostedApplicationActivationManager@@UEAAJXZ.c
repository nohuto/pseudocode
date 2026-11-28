/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x1801794B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(
        CHostedApplicationActivationManager *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rsi
  void (__fastcall *v6)(__int64, _QWORD, _QWORD); // rdi
  char *v7; // rbx

  if ( !*((_BYTE *)this + 66) )
  {
    *((_BYTE *)this + 66) = 1;
    v5 = *((_QWORD *)this + 18);
    v6 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL);
    v7 = (char *)this + 200;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 8));
    v6(v5, *((unsigned int *)this + 28), *(_QWORD *)v7);
    if ( v7 != (char *)-8LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 8));
    SetEvent(*((HANDLE *)this + 19));
  }
  return 0LL;
}
