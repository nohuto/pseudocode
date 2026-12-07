/*
 * XREFs of ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowController::AttachToView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        __int64 a3,
        int *a4)
{
  char *v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(struct IApplicationView *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64, __int64 *); // rbx
  int updated; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  __int64 v22; // rcx
  int v23; // eax
  int v24; // esi
  int v25; // edi
  int *v26; // rbx
  __int64 v27; // rax
  __int64 v29; // [rsp+30h] [rbp-59h] BYREF
  __int64 v30; // [rsp+38h] [rbp-51h]
  __int64 v31; // [rsp+40h] [rbp-49h]
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+50h] [rbp-39h]
  __int64 v34; // [rsp+58h] [rbp-31h]
  unsigned int v35; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v36[2]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v37[40]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v38[16]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (char *)this + 384;
  v36[0] = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = (_RTL_CRITICAL_SECTION *)(v6 + 16);
  v36[1] = v6 + 16;
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 16));
  if ( *(_QWORD *)v6 )
  {
    v11 = BadgeWindowController::DetachFromTargetView(this, v8, v9, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        569LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_19:
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v36);
      return v12;
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)v6, (__int64)a2);
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v13 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 376LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  v14 = v13(a2, &v32);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v14);
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    goto LABEL_19;
  }
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v15 = *((_QWORD *)this + 4);
  v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  updated = v16(v15, v32, &v29);
  v12 = updated;
  if ( updated < 0 )
  {
    v18 = 579LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    goto LABEL_18;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 104LL))(*((_QWORD *)this + 3), v29);
  v12 = updated;
  if ( updated < 0 )
  {
    v18 = 581LL;
    goto LABEL_17;
  }
  v22 = *((_QWORD *)v6 + 1);
  if ( v22 )
  {
    v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 48LL))(v22, v29);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        587LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v23);
    }
  }
  updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this, v19, v20, v21);
  v12 = updated;
  if ( updated < 0 )
  {
    v18 = 590LL;
    goto LABEL_17;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3));
  v25 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
  v26 = (int *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), v38);
  v27 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v37);
  updated = BadgeWindowUtils::ComputeBadgeOffsetForView((__int64)a2, v27, v26, v25, v24, (int *)&v35);
  v12 = updated;
  if ( updated < 0 )
  {
    v18 = 601LL;
    goto LABEL_17;
  }
  BadgeWindowController::PersistBadgeOffsetForView((__int64)this, (__int64)a2, v35, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
