/*
 * XREFs of ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$TraceDbgMsg@AEAY0BC@$$CBGAEAPEAUHWND__@@@NPSMDesktopShellTelemetry@@SAXAEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 *     ??$try_com_query@UIWinRTApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NPSMDesktopShellComponent::_GetAppHwnd(
        NPSMDesktopShellComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  int v4; // eax
  _DWORD *v5; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  _RTL_RUN_ONCE *v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  LPVOID Context; // [rsp+80h] [rbp+38h] BYREF
  void (__fastcall ***fPending)(_QWORD, GUID *, _QWORD *); // [rsp+88h] [rbp+40h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+50h] BYREF

  fPending = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  Context = this;
  *a3 = 0LL;
  v17 = 0LL;
  (**(void (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
    a2,
    &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
    &v17);
  if ( v17 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, a3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        56LL,
        (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
        (const char *)(unsigned int)v4);
    }
    Context = 0LL;
    if ( __std_init_once_begin_initialize(
           &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper,
           0,
           (PBOOL)&fPending,
           &Context)
      && (_DWORD)fPending )
    {
      v12 = &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper;
      Context = &qword_18098ED38;
      qword_18098ED38 = (__int64)&IamTraceLogging::`vftable';
      atexit(_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
      v13 = 0;
      wil::details::static_lazy<NPSMDesktopShellTelemetry>::Completer::~Completer(&v12);
    }
    v5 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( v5 && *v5 )
    {
      Context = 0LL;
      if ( __std_init_once_begin_initialize(
             &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper,
             0,
             (PBOOL)&fPending,
             &Context)
        && (_DWORD)fPending )
      {
        v12 = &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098ED38;
        qword_18098ED38 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
        v13 = 0;
        wil::details::static_lazy<NPSMDesktopShellTelemetry>::Completer::~Completer(&v12);
      }
      NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)Context, L"Win32 hwnd =0x%x", *a3);
    }
  }
  else
  {
    wil::try_com_query<IWinRTApplicationView,IApplicationView * &>(&v18, &fPending);
    if ( v18 )
    {
      Context = 0LL;
      v7 = *v18;
      Context = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v7 + 24))(v18, &Context);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          65LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)v8);
      }
      else
      {
        fPending = 0LL;
        v9 = *(_QWORD *)Context;
        fPending = 0LL;
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, void (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(v9 + 24))(
                Context,
                1LL,
                &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                &fPending);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            68LL,
            (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
            (const char *)(unsigned int)v10);
        }
        else
        {
          ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), HWND *))(*fPending)[4])(fPending, a3);
          NPSMDesktopShellTelemetry::TraceDbgMsg<unsigned short const (&)[18],HWND__ * &>(v11, a3);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&fPending);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&Context);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
