/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18001ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180048D2C (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___ @ 0x180398550 (wil--details--ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___--_ScopeExitFn__lambda_9dfa.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this, __int64 a2)
{
  char *v2; // rsi
  char *v3; // r15
  __int64 *v5; // rbx
  HRESULT Service; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, char *, char *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rbx
  int Instance; // eax
  const struct _GUID *v13; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+20h] [rbp-20h] BYREF
  char *v18; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  struct IShellTargetingContractManager *v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF

  v2 = (char *)this - 24;
  v19 = 1;
  v3 = (char *)this + 520;
  v18 = (char *)this - 24;
  v17[0] = (char *)this + 520;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    a2);
  v17[1] = v3 + 72;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 72));
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 528,
                     &v23);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v5);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)v5);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 148LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service,
      v17[0]);
LABEL_26:
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(v17);
    wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___(&v18);
    return v7;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v3 + 2);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)v3 + 2);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 150LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 67) + 24LL))(
              *((_QWORD *)this + 67),
              ((unsigned __int64)this + 96) & -(__int64)(v2 != 0LL),
              (char *)this + 488);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 151LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 70);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)this + 70);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 153LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 70) + 24LL))(
              *((_QWORD *)this + 70),
              ((unsigned __int64)this + 104) & -(__int64)(v2 != 0LL),
              (char *)this + 500);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 154LL;
    goto LABEL_17;
  }
  v8 = *((_QWORD *)this + 67);
  v9 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v8 + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 73);
  Service = v9(v8, (char *)this + 512, (char *)this + 584);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 157LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 4) + 24LL))(
              *((_QWORD *)v3 + 4),
              &v21);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 162LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v21);
  v7 = Service;
  if ( Service < 0 )
  {
    v15 = 163LL;
    goto LABEL_17;
  }
  v22 = 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*((_QWORD *)this + 67);
  v11 = **v10;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
  Instance = v11(v10, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, &v22);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v16 = 167LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Instance,
      v17[0]);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v3 + 6);
  Instance = LauncherContract_CreateInstance(v22, *(struct IImmersiveMonitorManager **)v3, v13, (void **)v3 + 6);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v16 = 168LL;
    goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
  if ( v3 != (char *)-72LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 72));
  return 0LL;
}
