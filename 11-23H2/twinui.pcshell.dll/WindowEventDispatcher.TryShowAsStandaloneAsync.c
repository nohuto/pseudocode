/*
 * XREFs of ?TryShowAsStandaloneAsync@WindowEventDispatcher@@AEAAXIIW4ViewSizePreference@ViewManagement@UI@Windows@@0_KPEAUIAsyncCallback@@@Z
 * Callers:
 *     ?AppViewActivationShowRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VViewEventArgsForShowAsStandalone@@UIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewWrapper@3456@PEAU73456@AEAW4ViewSizePreference@ViewManagement@UI@6@AEAW489UI@6@AEA_KAEAPEAUIAsyncCallback@@PEAUIPropertySet@Collections@Foundation@6@PEAUIWindowingEnvironmentSettings@3456@@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIViewWrapper@4567@1AEAW4ViewSizePreference@ViewManagement@UI@7@2AEA_KAEAPEAUIAsyncCallback@@$$QEAPEAUIPropertySet@Collections@Foundation@7@$$QEAPEAUIWindowingEnvironmentSettings@4567@@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUIWindowWrapperInternal@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?get@?$static_lazy@VViewManagerInteropLogging@@@details@wil@@QEAAPEAVViewManagerInteropLogging@@P6AXXZ@Z
 *     ?GetCachedView@WindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 *     ?GetPendingActivationData@WindowEventDispatcher@@UEAAJ_KPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?GetSharedListener@WindowEventDispatcher@@AEAA?AV?$shared_ptr@UViewEventRegistration@@@std@@V?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@0@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
void WindowEventDispatcher::TryShowAsStandaloneAsync(RTL_SRWLOCK *a1, int a2, int a3, int a4, ...)
{
  _DWORD *v7; // rcx
  __int64 v8; // r9
  __int64 *CachedView; // rax
  __int64 v10; // rdx
  ViewEventArgsForShowAsStandalone *v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *SharedListener; // rax
  void (__fastcall *v16)(ViewEventArgsForShowAsStandalone *, __int64 *); // rdi
  struct Windows::Foundation::Collections::IPropertySet *v17; // rax
  int PendingActivationData; // ecx
  int v19; // eax
  std::_Ref_count_base *v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+28h] [rbp-71h]
  int v24; // [rsp+28h] [rbp-71h]
  int v25[2]; // [rsp+58h] [rbp-41h] BYREF
  ViewEventArgsForShowAsStandalone *v26; // [rsp+60h] [rbp-39h] BYREF
  void *v27; // [rsp+68h] [rbp-31h] BYREF
  __int64 v28; // [rsp+70h] [rbp-29h] BYREF
  ViewEventArgsForShowAsStandalone *v29; // [rsp+78h] [rbp-21h] BYREF
  RTL_SRWLOCK *v30; // [rsp+80h] [rbp-19h] BYREF
  __int64 v31; // [rsp+88h] [rbp-11h] BYREF
  __int64 v32; // [rsp+90h] [rbp-9h] BYREF
  RTL_SRWLOCK *v33; // [rsp+98h] [rbp-1h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+7h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v35; // [rsp+A8h] [rbp+Fh] BYREF
  std::_Ref_count_base *v36; // [rsp+B0h] [rbp+17h]
  std::_Ref_count_base *v37[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  struct Windows::Foundation::Collections::IPropertySet *v39; // [rsp+E8h] [rbp+4Fh] BYREF
  int v40; // [rsp+100h] [rbp+67h] BYREF
  __int64 v41; // [rsp+108h] [rbp+6Fh] BYREF
  va_list va; // [rsp+108h] [rbp+6Fh]
  unsigned __int64 v43; // [rsp+110h] [rbp+77h] BYREF
  va_list va1; // [rsp+110h] [rbp+77h]
  va_list va2; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v41 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v43 = va_arg(va2, _QWORD);
  v40 = a4;
  v7 = (_DWORD *)wil::details::static_lazy<ViewManagerInteropLogging>::get(
                   (__int64)a1,
                   _lambda_24753d83db9805a1b3cb729875e7abb0_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    LODWORD(v39) = a3;
    v25[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      byte_1808588AA,
      0LL,
      v8,
      (__int64)v25,
      (__int64)&v39);
  }
  v29 = 0LL;
  *(_QWORD *)v25 = 0LL;
  *(_OWORD *)v37 = 0LL;
  AcquireSRWLockShared(a1 + 59);
  v33 = a1 + 59;
  CachedView = WindowEventDispatcher::GetCachedView((__int64)a1, (__int64 *)&v39, a2);
  v10 = *CachedView;
  *CachedView = 0LL;
  wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::attach((__int64 *)&v29, v10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
  v11 = v29;
  if ( !v29 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2435LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)0x80070490LL,
      v23);
  }
  v12 = WindowEventDispatcher::GetCachedView((__int64)a1, (__int64 *)&v39, a3);
  v13 = *v12;
  *v12 = 0LL;
  wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::attach((__int64 *)v25, v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
  if ( !*(_QWORD *)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2437LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)0x80070490LL,
      v23);
  }
  v39 = *(struct Windows::Foundation::Collections::IPropertySet **)v25;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 8LL))(*(_QWORD *)v25);
  v26 = v11;
  (*(void (__fastcall **)(ViewEventArgsForShowAsStandalone *))(*(_QWORD *)v11 + 8LL))(v11);
  SharedListener = WindowEventDispatcher::GetSharedListener(v14, &v35, (__int64 *)&v26, (__int64 *)&v39);
  std::shared_ptr<ViewEventRegistration>::operator=(v37, SharedListener);
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  if ( a1 != (RTL_SRWLOCK *)-472LL )
  {
    ReleaseSRWLockShared(a1 + 59);
  }
  wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v29,
    &v30);
  wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v25,
    &v31);
  v28 = 0LL;
  v16 = *(void (__fastcall **)(ViewEventArgsForShowAsStandalone *, __int64 *))(*(_QWORD *)v11 + 400LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v28);
  v16(v11, &v28);
  v17 = 0LL;
  v39 = 0LL;
  if ( v43 )
  {
    v39 = 0LL;
    PendingActivationData = WindowEventDispatcher::GetPendingActivationData(a1 + 3, v43, &v39);
    v17 = v39;
    if ( PendingActivationData < 0 || !v39 )
    {
      v43 = 0LL;
    }
  }
  v34 = v28;
  v35 = v17;
  v32 = v31;
  v33 = v30;
  v26 = 0LL;
  v19 = Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForShowAsStandalone,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,enum Windows::UI::ViewManagement::ViewSizePreference &,enum Windows::UI::ViewManagement::ViewSizePreference &,unsigned __int64 &,IAsyncCallback * &,Windows::Foundation::Collections::IPropertySet *,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *>(
          &v26,
          (__int64 *)&v33,
          &v32,
          &v40,
          (int *)va,
          (__int64 *)va1,
          (__int64 *)va2,
          (__int64 *)&v35,
          &v34);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2467LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)(unsigned int)v19,
      v24);
  }
  v27 = 0LL;
  v20 = v37[0];
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  v21 = AgileGitPtr::CopyLocal(
          (std::_Ref_count_base *)((char *)v20 + 24),
          &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
          &v27);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2471LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)(unsigned int)v21,
      v24);
  }
  v22 = (*(__int64 (__fastcall **)(void *, RTL_SRWLOCK *, ViewEventArgsForShowAsStandalone *))(*(_QWORD *)v27 + 24LL))(
          v27,
          v30,
          v26);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2472LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)(unsigned int)v22,
      v24);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v39);
  wil::com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>::~com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>(&v28);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
  if ( v37[1] )
  {
    std::_Ref_count_base::_Decref(v37[1]);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v25);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
}
