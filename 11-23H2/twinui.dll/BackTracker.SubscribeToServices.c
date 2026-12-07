/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___
 */

__int64 __fastcall BackTracker::SubscribeToServices(
        BackTracker *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  char *v4; // r15
  char *v5; // r13
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 *v12; // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  char *v20; // [rsp+40h] [rbp-38h] BYREF
  char v21; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF

  v4 = (char *)this - 24;
  v21 = 1;
  v5 = (char *)this + 520;
  v20 = (char *)this - 24;
  v19[0] = (char *)this + 520;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v19[1] = v5 + 72;
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 72));
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v5 + 3);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v5 + 24);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 127LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v9);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v19);
    wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___(
      (__int64)&v20,
      v16,
      v17,
      v18);
    return v10;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 68) + 96LL))(
         *((_QWORD *)this + 68),
         ((unsigned __int64)this + 88) & -(__int64)(v4 != 0LL),
         (char *)this + 492);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 128LL;
    goto LABEL_14;
  }
  v11 = a2->lpVtbl->QueryService;
  v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)this + 552,
                      &v23);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v11)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 130LL;
    goto LABEL_14;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 69) + 72LL))(
         *((_QWORD *)this + 69),
         ((unsigned __int64)this + 80) & -(__int64)(v4 != 0LL),
         (char *)this + 496);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 131LL;
    goto LABEL_14;
  }
  v13 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v5);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v5);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 133LL;
    goto LABEL_14;
  }
  if ( v5 != (char *)-72LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 72));
  }
  return 0LL;
}
