/*
 * XREFs of ?OnHostWindowDying@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM@@@details@wil@@QEAA_NXZ
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowList::OnHostWindowDying(CWindowList *this, struct CWindowData *a2, __int64 a3, int *a4)
{
  bool v6; // zf
  __int64 *v7; // rcx
  __int64 v8; // rax

  *(_QWORD *)(*((_QWORD *)a2 + 81) + 656LL) = 0LL;
  v6 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) == 0;
  v7 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58);
  v8 = *v7;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(v8 + 80))(
      v7,
      *((_QWORD *)a2 + 5),
      0LL,
      *(_QWORD *)(*((_QWORD *)a2 + 81) + 40LL));
  }
  else
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 168))(v7, *((_QWORD *)a2 + 5));
    CWindowList::ShowProjectionBorder(this, *((struct CWindowData **)a2 + 81), 0);
    *(_DWORD *)(*((_QWORD *)a2 + 81) + 456LL) = 0;
  }
}
