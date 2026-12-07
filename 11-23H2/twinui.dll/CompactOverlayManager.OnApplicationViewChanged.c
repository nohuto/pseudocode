/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        int *a4)
{
  int v4; // ebx
  char v7; // bp
  _QWORD *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  _RTL_CRITICAL_SECTION *v20; // rsi
  char v21; // bl
  int v22; // ebx
  struct IApplicationView *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v31[3]; // [rsp+28h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v32; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = a3;
  v7 = 0;
  if ( !*(_DWORD *)(a1 + 320) )
  {
    return 0LL;
  }
  v8 = (_QWORD *)(a1 + 600);
  v31[0] = a1 + 600;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v31[1] = v8 + 11;
  EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
  v12 = v4 - 1;
  if ( !v12 )
  {
    v22 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120), v9, v10, v11);
    if ( v22 < 0 )
    {
      v27 = 463LL;
      goto LABEL_36;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*(_QWORD *)*v8 + 152LL))(
            *v8,
            a2);
    if ( v22 < 0 )
    {
      v27 = 464LL;
      goto LABEL_36;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v23) == *(_QWORD *)(a1 + 64) )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    goto LABEL_6;
  }
  v13 = v12 - 6;
  if ( !v13 || (v14 = v13 - 1) == 0 )
  {
    v16 = a1 - 120;
    if ( (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120), v9, v10, v11) < 0 )
    {
      v20 = v32;
    }
    else
    {
      v31[2] = v16 + 720;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        v18,
        v19);
      v20 = (_RTL_CRITICAL_SECTION *)(v16 + 808);
      v32 = (_RTL_CRITICAL_SECTION *)(v16 + 808);
      EnterCriticalSection((LPCRITICAL_SECTION)(v16 + 808));
      v7 = 1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v16 + 720) + 72LL))(
             *(_QWORD *)(v16 + 720),
             a2,
             &v30) >= 0
        && v30 )
      {
        v21 = 1;
        goto LABEL_13;
      }
    }
    v21 = 0;
LABEL_13:
    if ( (v7 & 1) != 0 && v20 )
    {
      LeaveCriticalSection(v20);
    }
    if ( v21 )
    {
      v28 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v16, v17, v18, v19);
      v22 = v28;
      if ( v28 < 0 )
      {
        v27 = 487LL;
        goto LABEL_36;
      }
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v8 + 144LL))(*v8, a2, 1LL);
      v22 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          488LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v29);
        if ( v8 != (_QWORD *)-88LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
        }
        return (unsigned int)v22;
      }
    }
    goto LABEL_6;
  }
  if ( v14 != 5
    || !CompactOverlayManager::IsViewCompactOverlay(
          (CompactOverlayManager *)(a1 - 120),
          (struct IApplicationView *)a2,
          v10,
          v11) )
  {
LABEL_6:
    if ( v8 != (_QWORD *)-88LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 11));
    }
    return 0LL;
  }
  v22 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120), v24, v25, v26);
  if ( v22 >= 0 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*(_QWORD *)*v8 + 136LL))(
            *v8,
            a2);
    if ( v22 < 0 )
    {
      v27 = 479LL;
      goto LABEL_36;
    }
    goto LABEL_6;
  }
  v27 = 478LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v22);
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v31);
  return (unsigned int)v22;
}
