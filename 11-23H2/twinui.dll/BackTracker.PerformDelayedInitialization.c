/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this, __int64 a2, __int64 a3, int *a4)
{
  char *v4; // rsi
  char *v5; // r15
  __int64 *v7; // rbx
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, char *, char *); // rdi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rbx
  int Instance; // eax
  const struct _GUID *v15; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  _QWORD v22[2]; // [rsp+20h] [rbp-20h] BYREF
  char *v23; // [rsp+30h] [rbp-10h] BYREF
  char v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v26; // [rsp+80h] [rbp+40h] BYREF
  struct IShellTargetingContractManager *v27; // [rsp+88h] [rbp+48h] BYREF
  __int64 v28; // [rsp+90h] [rbp+50h] BYREF

  v4 = (char *)this - 24;
  v24 = 1;
  v5 = (char *)this + 520;
  v23 = (char *)this - 24;
  v22[0] = (char *)this + 520;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v22[1] = v5 + 72;
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 72));
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 528,
                     &v28);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)v7);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 148LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service);
LABEL_26:
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v22);
    wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___(
      (__int64)&v23,
      v19,
      v20,
      v21);
    return v9;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v5 + 2);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)v5 + 2);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 150LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 67) + 24LL))(
              *((_QWORD *)this + 67),
              ((unsigned __int64)this + 96) & -(__int64)(v4 != 0LL),
              (char *)this + 488);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 151LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 70);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)this + 70);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 153LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 70) + 24LL))(
              *((_QWORD *)this + 70),
              ((unsigned __int64)this + 104) & -(__int64)(v4 != 0LL),
              (char *)this + 500);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 154LL;
    goto LABEL_17;
  }
  v10 = *((_QWORD *)this + 67);
  v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v10 + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 73);
  Service = v11(v10, (char *)this + 512, (char *)this + 584);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 157LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v5 + 4) + 24LL))(
              *((_QWORD *)v5 + 4),
              &v26);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 162LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v26);
  v9 = Service;
  if ( Service < 0 )
  {
    v17 = 163LL;
    goto LABEL_17;
  }
  v27 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*((_QWORD *)this + 67);
  v13 = **v12;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
  Instance = v13(v12, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, &v27);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v18 = 167LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v5 + 6);
  Instance = LauncherContract_CreateInstance(v27, *(struct IImmersiveMonitorManager **)v5, v15, (void **)v5 + 6);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v18 = 168LL;
    goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v27);
  if ( v5 != (char *)-72LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 72));
  }
  return 0LL;
}
