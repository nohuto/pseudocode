/*
 * XREFs of ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?AddSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     ?RemoveSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??$?0I@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z
 *     ??$?0I@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_28173a8c926c87e1969fb34dfb279c06_::__lambda_28173a8c926c87e1969fb34dfb279c06_
 *     _lambda_28173a8c926c87e1969fb34dfb279c06_::_lambda_28173a8c926c87e1969fb34dfb279c06_
 *     _lambda_49fb25682482a2b5a4c0c490b68b0b86_::__lambda_49fb25682482a2b5a4c0c490b68b0b86_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_28173a8c926c87e1969fb34dfb279c06___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_49fb25682482a2b5a4c0c490b68b0b86___
 */

// Hidden C++ exception states: #wind=6
void __fastcall UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion(UwpWindowWrapperBase *this)
{
  int v2; // eax
  const char *v3; // r9
  HWND v4; // rdi
  bool v5; // cl
  int v6; // eax
  int *v7; // rax
  char v8; // dl
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int *v12; // rax
  char v13; // dl
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-2C8h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-2C0h] BYREF
  UwpWindowWrapperBase *v20; // [rsp+30h] [rbp-2B8h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-2B0h] BYREF
  DWORD v22; // [rsp+48h] [rbp-2A0h]
  void **v23; // [rsp+50h] [rbp-298h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+190h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  try
  {
    v2 = (*(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 144LL))(this);
    v4 = (HWND)*((int *)this + 74);
    v5 = (unsigned int)(v2 - 3) <= 2;
    v6 = *((_DWORD *)this + 45);
    if ( (v6 & 1) != 0 && *((_DWORD *)this + 74) && v5 )
    {
      if ( (v6 & 2) == 0 )
      {
        v7 = (int *)(*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this + 2) + 288LL))(
                      (char *)this + 16,
                      &v18);
        ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::AddSessionIdleTaskCompletion((__int64)v24, v8, v7);
        if ( !GetWindowThreadProcessId(v4, &dwProcessId) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2926LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)0x80070578LL,
            v18);
        }
        wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
          &v18,
          (__int64)this);
        v20 = this;
        wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(v21, v18);
        v21[1] = v4;
        v22 = dwProcessId;
        wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (__int64)&v23,
          (__int64)v24);
        v23 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
        v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_49fb25682482a2b5a4c0c490b68b0b86___(
                v10,
                v9,
                *((_DWORD *)this + 62),
                (__int64)&v20);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2948LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)(unsigned int)v11,
            v18);
        }
        lambda_49fb25682482a2b5a4c0c490b68b0b86_::__lambda_49fb25682482a2b5a4c0c490b68b0b86_((__int64)&v20);
        *((_DWORD *)this + 45) |= 2u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
        ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion(v24);
      }
    }
    else if ( (v6 & 2) != 0 )
    {
      v12 = (int *)(*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this + 2) + 288LL))(
                     (char *)this + 16,
                     &v18);
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::RemoveSessionIdleTaskCompletion(
        (__int64)v24,
        v13,
        v12);
      wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
        &v18,
        (__int64)this);
      v14 = lambda_28173a8c926c87e1969fb34dfb279c06_::_lambda_28173a8c926c87e1969fb34dfb279c06_(
              &v20,
              (__int64)this,
              &v18,
              (__int64)v24);
      v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_28173a8c926c87e1969fb34dfb279c06___(
              v16,
              v15,
              *((_DWORD *)this + 62),
              v14);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2971LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v17,
          v18);
      }
      lambda_28173a8c926c87e1969fb34dfb279c06_::__lambda_28173a8c926c87e1969fb34dfb279c06_((__int64)&v20);
      *((_DWORD *)this + 45) &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion(v24);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBA0,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      v3);
  }
}
