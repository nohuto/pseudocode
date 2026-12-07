/*
 * XREFs of ?MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::MultitaskingViewShown(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  __int64 v6; // r8
  int *v7; // r9
  _QWORD *v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (((_DWORD)a2 - 2) & 0xFFFFFFF9) != 0 || (_DWORD)a2 == 6 )
  {
    return 0LL;
  }
  v5 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 136), a2, a3, a4);
  if ( v5 < 0 )
  {
    v11 = 550LL;
  }
  else
  {
    v8 = (_QWORD *)(a1 + 584);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 672);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 176LL))(*v8, 1LL);
    if ( v9 )
    {
      LeaveCriticalSection(v9);
    }
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v11 = 551LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
