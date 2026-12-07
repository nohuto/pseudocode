/*
 * XREFs of ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VUwpWindowManagerBridge@@UIUwpWindowManagerBridge@@PEAVUwpWindowEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIUwpWindowManagerBridge@@$$QEAPEAVUwpWindowEventDispatcher@@@Z
 * Callees:
 *     ??$?0$0DK@@StringReference@Internal@Windows@@QEAA@AEAY0DK@$$CBG@Z
 *     ??$?0$0EF@@StringReference@Internal@Windows@@QEAA@AEAY0EF@$$CBG@Z
 *     ??$GetActivationFactory@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUwpWindowManagerBridge@@@Z
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIUwpWindowEventDispatcherInternal@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIUwpWindowEventDispatcherInternal@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?StartWindowWatcher@UwpWindowManagerBridge@@UEAAJXZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_ConnectedToWindowManager@ViewManagerInteropTraceLogging@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall UwpWindowManagerBridge::RuntimeClassInitialize(
        UwpWindowManagerBridge *this,
        struct IUwpWindowEventDispatcherInternal *a2)
{
  wil::details *Event; // rbx
  const char *v4; // r9
  wil::details *v5; // rcx
  HANDLE v6; // r14
  wil::details *v7; // rsi
  signed int LastErrorFailHr; // eax
  wil::details *v9; // rcx
  HANDLE v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  wil::details *v14; // rsi
  signed int v15; // eax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  std::_Ref_count_base *v18; // rbx
  wil **v19; // rsi
  __int64 v20; // rax
  unsigned int v21; // eax
  std::_Ref_count_base *v22; // rcx
  wil *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int *v27; // r9
  __int64 v28; // rdx
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // r8
  int *v31; // r9
  DWORD LastError; // ebx
  void *v34; // rdx
  DWORD v35; // ebx
  void *v36; // rdx
  std::exception_ptr *v37; // rcx
  __int64 v38; // rcx
  __int64 *v39; // rax
  int ActivationFactory; // eax
  const unsigned __int16 *v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rax
  int v44; // eax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, char *); // r14
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, char *); // r14
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rsi
  __int64 (__fastcall *v56)(__int64, char *); // r14
  __int64 v57; // rdx
  int v58; // eax
  int started; // eax
  int v60; // [rsp+20h] [rbp-E8h]
  __int64 v61; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v63[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v64[16]; // [rsp+50h] [rbp-B8h] BYREF
  UwpWindowManagerBridge *v65; // [rsp+60h] [rbp-A8h]
  _Thrd_t v66; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v67; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v68; // [rsp+88h] [rbp-80h]
  UwpWindowManagerBridge *v69; // [rsp+90h] [rbp-78h]
  __int64 v70[3]; // [rsp+98h] [rbp-70h] BYREF
  _Thrd_t v71; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING string[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v65 = this;
  wil::com_ptr_t<IUwpWindowEventDispatcherInternal,wil::err_exception_policy>::operator=(
    (__int64 *)this + 37,
    (__int64)a2);
  *(_OWORD *)v63 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1817,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v4);
  }
  GetLastError();
  _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
    v63,
    Event);
  v6 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( v6 )
  {
    GetLastError();
    v7 = (wil::details *)*((_QWORD *)this + 35);
    if ( v7 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v7, v34);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 35) = v6;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      55LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)LastErrorFailHr,
      v60);
  }
  v10 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( v10 )
  {
    GetLastError();
    v14 = (wil::details *)*((_QWORD *)this + 36);
    if ( v14 )
    {
      v35 = GetLastError();
      wil::details::CloseHandle(v14, v36);
      SetLastError(v35);
    }
    *((_QWORD *)this + 36) = v10;
    v15 = 0;
  }
  else
  {
    v15 = wil::details::GetLastErrorFailHr(v9);
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v15,
      v60);
  }
  if ( !IsBamoEnabled((__int64)retaddr, v11, v12, v13) )
  {
    goto LABEL_35;
  }
  __ExceptionPtrCreate(v64);
  v16 = wil::com_ptr_t<IUwpWindowManagerBridge,wil::err_exception_policy>::com_ptr_t<IUwpWindowManagerBridge,wil::err_exception_policy>(
          &v61,
          (__int64)this);
  v17 = v16;
  v18 = v63[1];
  if ( v63[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v63[1] + 2);
    v18 = v63[1];
  }
  v19 = (wil **)v63[0];
  v67 = v63[0];
  v68 = v18;
  v69 = this;
  v20 = *v16;
  *v17 = 0LL;
  v70[0] = v20;
  v70[1] = (__int64)v64;
  std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___((__int64)&v66, &v67);
  if ( !v66._Id )
  {
    v21 = std::_Throw_Cpp_error(1LL);
    goto LABEL_31;
  }
  v71 = v66;
  v21 = _Thrd_detach(&v71);
  if ( v21 )
  {
LABEL_31:
    std::_Throw_C_error(v21);
    goto LABEL_32;
  }
  v66 = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v70);
  v22 = v68;
  if ( v68 )
  {
LABEL_32:
    std::_Ref_count_base::_Decref(v22);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
  if ( v19 )
  {
    v23 = *v19;
  }
  else
  {
    v23 = 0LL;
  }
  wil::handle_wait(v23, (void *)0xFFFFFFFFLL);
  if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)v64) )
  {
    __ExceptionPtrDestroy((__int64)v64);
    goto LABEL_22;
  }
  v37 = std::exception_ptr::exception_ptr((std::exception_ptr *)string, (const struct std::exception_ptr *)v64);
  std::rethrow_exception(v37);
LABEL_35:
  v38 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v38 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = (__int64 *)Windows::Internal::StringReference::StringReference(
                     string,
                     L"Windows.Internal.ApplicationModel.WindowManagement.Window");
  ActivationFactory = RoGetActivationFactory(
                        *v39,
                        (__int64)&GUID_5e75aba7_c424_4076_9d47_409a1eda087f,
                        (__int64)this + 168);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v60);
  }
  v42 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[69])v41);
  v44 = RoGetActivationFactory(*v43, (__int64)&GUID_b880ce78_2e50_5a73_bfaa_a3f9a8b2f042, (__int64)this + 48);
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v44,
      v60);
  }
  v45 = *((_QWORD *)this + 21);
  v46 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v45 + 48LL);
  v47 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v47 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = v46(v45, (char *)this + 176);
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      126LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v48,
      v60);
  }
  v49 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v49 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 22))(
          *((_QWORD *)this + 22),
          &GUID_05794c5e_e0da_40a2_b42f_c6b109da71c2,
          (char *)this + 184);
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v50,
      v60);
  }
  wil::GetActivationFactory<Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleManagerStatics>((const WCHAR *)&v62);
  v51 = v62;
  v52 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v62 + 48LL);
  v53 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0LL;
  if ( v53 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = v52(v51, (char *)this + 232);
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      130LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v54,
      v60);
  }
  v55 = *((_QWORD *)this + 29);
  v56 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v55 + 120LL);
  v57 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v57 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v56(v55, (char *)this + 240);
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v58,
      v60);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v62);
  v18 = v63[1];
LABEL_22:
  if ( !IsBamoEnabled(v25, v24, v26, v27) )
  {
    started = UwpWindowManagerBridge::StartWindowWatcher((RTL_SRWLOCK *)this, v28, v30, v31);
    v29 = retaddr;
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        139LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)started,
        v60);
    }
  }
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  ViewManagerInteropTraceLogging::WindowEventDispatcher_ConnectedToWindowManager((__int64)v29);
  return 0LL;
}
