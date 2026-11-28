/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AB680 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x180217830 (WOWShellExecute.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000F9CC (-SetStopResult@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x1800A8374 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800A8580 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800A8AD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800A8EAC (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x1800AA110 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x1800AA234 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AA354 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SetAppStartingCursor @ 0x1800AB170 (SetAppStartingCursor.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800AB25C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B2CBC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800DE920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800E31D8 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E913C (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801FB28C (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180215CD4 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1802166A0 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CShellExecute::ExecuteNormal(IUnknown *this, struct _SHELLEXECUTEINFOW *a2)
{
  RTL_SRWLOCK **Seed; // rax
  RTL_SRWLOCK *v4; // rdx
  struct IUnknownVtbl *lpVtbl; // rcx
  char *v6; // rcx
  struct IUnknownVtbl *v7; // rcx
  char *v8; // rbx
  struct _SHELLEXECUTEINFOW *v9; // rbx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  struct _SHELLEXECUTEINFOW *v12; // rbx
  bool v13; // dl
  bool v14; // bl
  PSRWLOCK v15; // rcx
  char v16; // bl
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  const WCHAR *lpClass; // rcx
  __int64 *v21; // rax
  _DWORD *v22; // rbx
  int v23; // eax
  int v24; // edx
  __int64 *v25; // rax
  char *v26; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  struct _SHELLEXECUTEINFOW *v30; // [rsp+60h] [rbp-A0h] BYREF
  void **v31; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[3]; // [rsp+78h] [rbp-88h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  int *v34; // [rsp+98h] [rbp-68h]
  int *v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h] BYREF
  char v37; // [rsp+ACh] [rbp-54h]
  _BYTE v38[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+D0h] [rbp-30h] BYREF
  const char *v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  char v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  _BYTE v44[152]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v45; // [rsp+190h] [rbp+90h] BYREF
  __int128 v46; // [rsp+198h] [rbp+98h]
  _DWORD *v47; // [rsp+1A8h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v30 = a2;
  if ( !this[29].lpVtbl )
  {
    Seed = (RTL_SRWLOCK **)TelemetryCorrelationVectorServiceProvider::MakeSeed(&v26);
    v4 = 0LL;
    if ( &v28 != (__int64 *)Seed )
    {
      v4 = *Seed;
      *Seed = 0LL;
    }
    lpVtbl = this[29].lpVtbl;
    this[29].lpVtbl = (struct IUnknownVtbl *)v4;
    if ( lpVtbl )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(lpVtbl);
    v6 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v6);
    }
  }
  v7 = this[29].lpVtbl;
  v8 = 0LL;
  v26 = 0LL;
  if ( v7 )
  {
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)&v7[2], &v26);
    v8 = v26;
  }
  v32[0] = 0LL;
  v32[1] = &v31;
  v32[2] = 0LL;
  v33 = 0;
  v34 = &v39;
  v35 = &v36;
  v36 = 0;
  v37 = 0;
  v42 = 0;
  v39 = 0;
  v40 = "ShellExecuteNormal";
  v41 = 0LL;
  v43 = 1LL;
  v45 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v46 = 0LL;
  v47 = 0LL;
  v31 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)&v31,
    v8);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26);
  SetAppStartingCursor(v30->hwnd);
  v28 = (__int64)&v30;
  v29 = 1;
  v9 = v30;
  if ( (v30->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v9) != 1 )
    {
      CShellExecute::_ReportHinst((CShellExecute *)this, v9->hInstApp);
      goto LABEL_20;
    }
    v9 = v30;
  }
  if ( (int)CShellExecute::_Init((CShellExecute *)this, v9) < 0 )
    goto LABEL_26;
  v10 = CShellExecute::SetWorkingDir((CShellExecute *)this, v30->lpDirectory);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v19 = 2142LL;
LABEL_40:
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_26;
  }
  v10 = CShellExecute::SetFile((CShellExecute *)this, v30->lpFile, v30->fMask & 0x400000);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v19 = 2146LL;
    goto LABEL_40;
  }
  if ( !CShellExecute::_ShouldCreateBackgroundThread((CShellExecute *)this) )
  {
    v18 = SHCoInitialize();
    if ( v18 >= 0 )
      CShellExecute::_DoExecute(this);
    if ( !v18 )
      CoUninitialize();
    goto LABEL_20;
  }
  v12 = v30;
  if ( (v30->fMask & 0x100000) != 0 )
    goto LABEL_46;
  v13 = 1;
  if ( ((__int64)this[23].lpVtbl & 0x10003) != 1 )
    goto LABEL_19;
  if ( !v30->lpVerb )
    goto LABEL_19;
  lpClass = v30->lpClass;
  if ( !lpClass )
    goto LABEL_19;
  if ( StrCmpICW(lpClass, L"folder") || StrCmpICW(v12->lpVerb, L"explore") && StrCmpICW(v12->lpVerb, L"open") )
    v13 = 1;
  else
LABEL_46:
    v13 = 0;
LABEL_19:
  CShellExecute::_RunThreadMaybeWait((CShellExecute *)this, v13);
LABEL_20:
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v31,
    &SRWLock);
  v14 = wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v35,
          0,
          (int *)&v26);
  v15 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v14 )
  {
    ((void (__fastcall *)(void ***))v31[1])(&v31);
  }
  else
  {
    v21 = wil::details::static_lazy<ShellExecuteProvider>::get(
            (__int64)v15,
            _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v22 = (_DWORD *)v21[1];
    if ( *v22 > 5u && tlgKeywordOn(v21[1], 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v26) = 0;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v22,
        (unsigned int)&unk_180692F73,
        (_DWORD)v35 + 8,
        0,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&SRWLock);
    }
  }
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
LABEL_26:
  SetAppStartingCursor(v30->hwnd);
  v31 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  v16 = 1;
  if ( !v47 )
    goto LABEL_27;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v31,
    &v28);
  if ( !v47 || *v47 != 1 )
  {
    v16 = 0;
    wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v28);
  if ( v16 )
  {
LABEL_27:
    if ( *v35 == 1 )
    {
      v23 = v35[22];
      LODWORD(v26) = v23;
      v24 = -2147024322;
      if ( v23 < 0 )
        v24 = v23;
      wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v35,
        v24,
        (int *)&v26);
      ((void (__fastcall *)(void ***))v31[1])(&v31);
    }
  }
  wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v45);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v39);
  if ( v36 == 1 )
  {
    v36 = 2;
    v25 = wil::details::static_lazy<ShellExecuteProvider>::get(
            v17,
            _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(v25[1], v38);
  }
  v36 = 3;
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
}
