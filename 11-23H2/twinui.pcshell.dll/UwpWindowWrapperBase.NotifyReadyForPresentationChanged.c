/*
 * XREFs of ?NotifyReadyForPresentationChanged@UwpWindowWrapperBase@@AEAAX_N@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 * Callees:
 *     ??0?$com_ptr_t@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_37bafbeb3dd0776f24b59a9d11710915_::__lambda_37bafbeb3dd0776f24b59a9d11710915_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6d0d909e7d7253cd78b9137e9e20418___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ed7deced5a80c6cfa4d45586fe63a3c9___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowWrapperBase::NotifyReadyForPresentationChanged(UwpWindowWrapperBase *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 232LL))(*((_QWORD *)this + 35));
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 176) )
    {
      *((_BYTE *)this + 176) = 1;
      v15 = *((int *)this + 74);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_a6d0d909e7d7253cd78b9137e9e20418___(
             v5,
             v4,
             *((_DWORD *)this + 142),
             &v15);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2802LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  v7 = ((unsigned __int64)this + 48) & -(__int64)(this != 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v7 + 8LL))(((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
  }
  *(_QWORD *)v11 = this;
  wil::com_ptr_t<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,wil::err_exception_policy>(
    &v12,
    ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
  v13 = a2;
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_ed7deced5a80c6cfa4d45586fe63a3c9___(
          v9,
          v8,
          *((_DWORD *)this + 142),
          (__int64)v11);
  lambda_37bafbeb3dd0776f24b59a9d11710915_::__lambda_37bafbeb3dd0776f24b59a9d11710915_((__int64)v11);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2813LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
