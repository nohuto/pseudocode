/*
 * XREFs of ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetValueHelper@PEAUHSTRING__@@@@YAPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppViewBackButtonVisibility@Core@UI@Windows@@@@YA?AW4AppViewBackButtonVisibility@Core@UI@Windows@@PEAUIInspectable@@@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0M@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0M@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEBQEBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEBQEBG@Z
 *     ??$query@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UIUwpWindowWrapperInternal@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV01@XZ
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowUniversalPropertyChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *))
{
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  __int64 (__fastcall **v7)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v8; // eax
  int v9; // eax
  _QWORD *CachedView; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rsi
  __int64 *v12; // rax
  std::_Ref_count_base *v13; // rbx
  int v14; // eax
  __int64 (__fastcall **v15)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  PVOID Ptr; // rcx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 Value; // rbx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  int v32; // eax
  void *v33; // [rsp+20h] [rbp-78h] BYREF
  __int64 v34; // [rsp+28h] [rbp-70h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-68h] BYREF
  __int64 v36; // [rsp+38h] [rbp-60h] BYREF
  __int64 v37; // [rsp+40h] [rbp-58h] BYREF
  std::_Ref_count_base *v38; // [rsp+48h] [rbp-50h]
  RTL_SRWLOCK *v39; // [rsp+50h] [rbp-48h] BYREF
  std::_Ref_count_base *v40[2]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v42; // [rsp+A8h] [rbp+10h]
  int v43; // [rsp+B0h] [rbp+18h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, GUID *, _QWORD *); // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    v4 = ((__int64 (*)(void))(*a2)[6])();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1572LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v4,
        (int)v33);
    }
    if ( v42 && v42 != 3 && v42 != 4 && v42 != 19 && v42 != 33 && v42 != 35 && v42 != 44 )
    {
      return 0LL;
    }
    v7 = *a2;
    v36 = 0LL;
    v8 = (*v7)(
           (struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *)a2,
           &GUID_754cf58a_00db_5c0c_9a7b_353c82b5977c,
           &v36);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1591LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        (int)v33);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 48LL))(v36, &v43);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1594LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v9,
        (int)v33);
    }
    v35 = 0LL;
    *(_OWORD *)v40 = 0LL;
    AcquireSRWLockShared(this + 59);
    v39 = this + 59;
    CachedView = UwpWindowEventDispatcher::GetCachedView((__int64)&this[-2], &v44, v43);
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*CachedView;
    *CachedView = 0LL;
    v35 = v11;
    if ( v44 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v44)[2])(v44);
    }
    if ( v11 )
    {
      v12 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), __int64 *))(*v11)[33])(
                         v11,
                         &v37);
      std::shared_ptr<ViewEventRegistration>::operator=(v40, v12);
      if ( v38 )
      {
        std::_Ref_count_base::_Decref(v38);
      }
    }
    if ( this != (RTL_SRWLOCK *)-472LL )
    {
      ReleaseSRWLockShared(this + 59);
    }
    if ( !v11 )
    {
      goto LABEL_41;
    }
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      &v35,
      &v34);
    v33 = 0LL;
    v13 = v40[0];
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
    v14 = AgileGitPtr::CopyLocal(
            (std::_Ref_count_base *)((char *)v13 + 24),
            &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
            &v33);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1614LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v14,
        (int)v33);
    }
    v15 = *a2;
    v44 = 0LL;
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))v15[7])(
            a2,
            &v44);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1617LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v16,
        (int)v33);
    }
    switch ( v42 )
    {
      case 0:
        wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::IReference<enum Windows::UI::Core::AppViewBackButtonVisibility>>(
          &v44,
          &v39);
        v30 = GetValueHelper<enum Windows::UI::Core::AppViewBackButtonVisibility>((__int64)v44);
        v31 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD))(*v11)[22])(v11, v30);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1626LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v31,
            (int)v33);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[12]>(&v37);
        v32 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v34, v37);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1629LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v32,
            (int)v33);
        }
        Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease(&v37);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
        goto LABEL_37;
      case 3:
        v20 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelFrameworkKind>((__int64)v44);
        v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD))(*v11)[23])(v11, v20);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1635LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v21,
            (int)v33);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>(&v37);
        v22 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v34, v37);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1638LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v22,
            (int)v33);
        }
        break;
      case 4:
        v27 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowFrameStyleInternal>((__int64)v44);
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 624LL))(v34, v27);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1644LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v28,
            (int)v33);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          &v37,
          (const unsigned __int16 **)off_1807F4720);
        v29 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v34, v37);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1647LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v29,
            (int)v33);
        }
        break;
      case 19:
LABEL_32:
        AcquireSRWLockShared(this + 59);
        v39 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v35,
          &v37);
        v18 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v37 + 256LL))(v37);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        if ( (_DWORD)v18 )
        {
          Ptr = this[43].Ptr;
          if ( Ptr )
          {
            (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 24LL))(Ptr, v18);
          }
        }
        goto LABEL_37;
      case 33:
        LOBYTE(v24) = (unsigned int)GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowTitleBarVisibilityInternal>((__int64)v44) == 0;
        v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 304LL))(v34, v24);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1654LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v25,
            (int)v33);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          &v37,
          (const unsigned __int16 **)&off_1807F4728);
        v26 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v34, v37);
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1657LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v26,
            (int)v33);
        }
        break;
      case 35:
        Value = GetValueHelper<HSTRING__ *>((__int64)v44);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v35,
          &v37);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 408LL))(v37, Value);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
        break;
      case 44:
        v17 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelVisibility>((__int64)v44);
        AcquireSRWLockShared(this + 59);
        v39 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v35,
          &v37);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 480LL))(v37, 1LL, v17);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        goto LABEL_32;
      default:
LABEL_37:
        if ( v44 )
        {
          ((void (*)(void))(*v44)[2])();
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
        if ( v34 )
        {
          (*(void (**)(void))(*(_QWORD *)v34 + 16LL))();
        }
LABEL_41:
        if ( v40[1] )
        {
          std::_Ref_count_base::_Decref(v40[1]);
        }
        if ( v11 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
        }
        if ( v36 )
        {
          (*(void (**)(void))(*(_QWORD *)v36 + 16LL))();
        }
        return 0LL;
    }
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease(&v37);
    goto LABEL_37;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A0,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v5);
  }
  return result;
}
