/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180012110 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B5C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180035C00 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177A88 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        __int64 a1,
        ApplicationViewHelpers *a2,
        int a3,
        __int64 a4)
{
  char v7; // bp
  _QWORD *v8; // r14
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  __int64 v13; // r13
  char v14; // r8
  __int64 v15; // r9
  _RTL_CRITICAL_SECTION *v16; // rsi
  char v17; // bl
  int v18; // ebx
  struct IApplicationView *v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v24[3]; // [rsp+28h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = 0;
  if ( !*(_DWORD *)(a1 + 320) )
    return 0LL;
  v8 = (_QWORD *)(a1 + 600);
  v24[0] = a1 + 600;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v24[1] = v8 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
  v9 = a3 - 1;
  if ( !v9 )
  {
    v18 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
    if ( v18 < 0 )
    {
      v20 = 463LL;
      goto LABEL_36;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *))(*(_QWORD *)*v8 + 152LL))(*v8, a2);
    if ( v18 < 0 )
    {
      v20 = 464LL;
      goto LABEL_36;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v19) == *(HWND *)(a1 + 64) )
      *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_6;
  }
  v10 = v9 - 6;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
    v13 = a1 - 120;
    if ( (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120)) < 0 )
    {
      v16 = v25;
    }
    else
    {
      v24[2] = v13 + 720;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      v16 = (_RTL_CRITICAL_SECTION *)(v13 + 808);
      v25 = (_RTL_CRITICAL_SECTION *)(v13 + 808);
      EnterCriticalSection((LPCRITICAL_SECTION)(v13 + 808));
      v7 = 1;
      if ( (*(int (__fastcall **)(_QWORD, ApplicationViewHelpers *, int *))(**(_QWORD **)(v13 + 720) + 72LL))(
             *(_QWORD *)(v13 + 720),
             a2,
             &v23) >= 0
        && v23 )
      {
        v17 = 1;
        goto LABEL_13;
      }
    }
    v17 = 0;
LABEL_13:
    if ( (v7 & 1) != 0 && v16 )
      LeaveCriticalSection(v16);
    if ( v17 )
    {
      v21 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v13);
      v18 = v21;
      if ( v21 < 0 )
      {
        v20 = 487LL;
        goto LABEL_36;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, __int64))(*(_QWORD *)*v8 + 144LL))(
              *v8,
              a2,
              1LL);
      v18 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E8,
          (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v22,
          v23);
        if ( v8 != (_QWORD *)-88LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
        return (unsigned int)v18;
      }
    }
    goto LABEL_6;
  }
  if ( v11 != 5 || !CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)(a1 - 120), a2) )
  {
LABEL_6:
    if ( v8 != (_QWORD *)-88LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
    return 0LL;
  }
  v18 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
  if ( v18 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *))(*(_QWORD *)*v8 + 136LL))(*v8, a2);
    if ( v18 < 0 )
    {
      v20 = 479LL;
      goto LABEL_36;
    }
    goto LABEL_6;
  }
  v20 = 478LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v18,
    v23);
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(v24);
  return (unsigned int)v18;
}
