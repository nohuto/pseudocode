/*
 * XREFs of ?AppViewShowRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModel@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnAppViewShowRequested@AEAIAEAI@ViewManagerInteropTraceLogging@@SAXAEAI0@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentAppViewAndGetKindAndModel@@YAEPEAUIAppView@WindowManagement@ApplicationModel@Internal@Windows@@PEAW4AppModelKind@2345@PEAPEAUIAppModel@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryShowAsViewModeAsync@WindowEventDispatcher@@AEAAXIIW4ApplicationViewMode@ViewManagement@UI@Windows@@W4ExperienceKind@WindowManagement@ApplicationModel@Internal@5@W4ViewSizePreference@345@2USize@Foundation@5@W4ViewGroupingPreference@7895@PEAUIAsyncCallback@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_f82707194b3fa373e7b6403391ead5df_::__lambda_f82707194b3fa373e7b6403391ead5df_
 *     Microsoft::WRL::Callback_IAsyncCallback__lambda_bada70271c5a82e5645f19125eaa543d___
 *     wil::details::ScopeExitFn__lambda_20ce1ce428f4836adb2156ca7fb68eee___::_ScopeExitFn__lambda_20ce1ce428f4836adb2156ca7fb68eee___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall WindowEventDispatcher::AppViewShowRequested(
        RTL_SRWLOCK *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *a2)
{
  __int64 (**v4)(void); // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 (**v13)(void); // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  BOOL v20; // esi
  int v21; // eax
  const char *v22; // r9
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-A8h]
  int v25; // [rsp+20h] [rbp-A8h]
  int v26; // [rsp+28h] [rbp-A0h]
  int v27; // [rsp+30h] [rbp-98h]
  int v28; // [rsp+40h] [rbp-88h]
  struct Windows::Internal::ApplicationModel::WindowManagement::IAppView *v29; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v30; // [rsp+58h] [rbp-70h] BYREF
  __int64 v31; // [rsp+60h] [rbp-68h] BYREF
  int v32; // [rsp+68h] [rbp-60h] BYREF
  int v33; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v34; // [rsp+70h] [rbp-58h] BYREF
  int v35; // [rsp+74h] [rbp-54h] BYREF
  __int64 v36; // [rsp+78h] [rbp-50h] BYREF
  volatile int *v37; // [rsp+80h] [rbp-48h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *v38; // [rsp+88h] [rbp-40h] BYREF
  volatile int **v39; // [rsp+90h] [rbp-38h] BYREF
  __int64 v40; // [rsp+98h] [rbp-30h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-28h] BYREF
  _QWORD v42[4]; // [rsp+A8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v44; // [rsp+D8h] [rbp+10h] BYREF
  int v45; // [rsp+E0h] [rbp+18h] BYREF
  int v46; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(__int64 (***)(void))a2;
  v30 = 0LL;
  v5 = *v4;
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1001LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v24);
    }
    v29 = 0LL;
    v7 = *v30;
    v29 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, struct Windows::Internal::ApplicationModel::WindowManagement::IAppView **))(v7 + 48))(
           v30,
           &v29);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1004LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v24);
    }
    v38 = 0LL;
    if ( !IsComponentAppViewAndGetKindAndModel(
            v29,
            (enum Windows::Internal::ApplicationModel::WindowManagement::AppModelKind *)&v44,
            &v38) )
    {
      wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModel,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelPreview>(
        (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v38,
        &v41);
      v44 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 48LL))(v41, &v44);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1013LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v9,
          v24);
      }
      v31 = 0LL;
      v10 = *v30;
      v31 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 80))(v30, &v31);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1016LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v11,
          v24);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(
        (__int64 *)&v39,
        (__int64 *)&v30);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(
        &v40,
        &v31);
      Microsoft::WRL::Callback_IAsyncCallback__lambda_bada70271c5a82e5645f19125eaa543d___(&v37, (__int64 *)&v39);
      lambda_f82707194b3fa373e7b6403391ead5df_::__lambda_f82707194b3fa373e7b6403391ead5df_((__int64 *)&v39);
      v39 = &v37;
      LOBYTE(v40) = 1;
      v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppView *, int *))(*(_QWORD *)v29 + 48LL))(
              v29,
              &v46);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1034LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v12,
          v24);
      }
      v13 = *(__int64 (***)(void))a2;
      v36 = 0LL;
      v14 = ((__int64 (__fastcall *)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, __int64 *))v13[8])(
              a2,
              &v36);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1037LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v14,
          v24);
      }
      v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 48LL))(v36, &v45);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1039LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v15,
          v24);
      }
      v16 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 80LL))(
              a2,
              &v35);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1042LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v16,
          v24);
      }
      v17 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 72LL))(
              a2,
              &v34);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1046LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v17,
          v24);
      }
      v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &v32);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1050LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v18,
          v24);
      }
      ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewShowRequested<unsigned int &,unsigned int &>(
        &v46,
        &v45);
      v19 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, _QWORD *))(*(_QWORD *)a2 + 56LL))(
              a2,
              v42);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1055LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v19,
          v24);
      }
      v20 = v32 == 2;
      v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppViewShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 88LL))(
              a2,
              &v33);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1069LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v21,
          v24);
      }
      v28 = v33;
      v27 = v34;
      v26 = v35;
      v25 = v44;
      WindowEventDispatcher::TryShowAsViewModeAsync(this - 2, v46, v45, v20, v25, v26, v27, v42[0], v28, v37);
      LOBYTE(v40) = 0;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
      wil::details::ScopeExitFn__lambda_20ce1ce428f4836adb2156ca7fb68eee___::_ScopeExitFn__lambda_20ce1ce428f4836adb2156ca7fb68eee___(&v39);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v37);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v41);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x442,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                           v22);
  }
  return result;
}
