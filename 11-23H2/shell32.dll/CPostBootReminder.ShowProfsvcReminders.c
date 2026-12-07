/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this, __int64 a2, __int64 a3)
{
  int TempProfileWarningDialogOwnerWindow; // eax
  unsigned int v4; // ebx
  HWND Ptr; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  _EVENT_DATA_DESCRIPTOR hWnd; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Start,
      a3,
      1u,
      &hWnd);
  }
  hWnd.Ptr = 0LL;
  TempProfileWarningDialogOwnerWindow = CreateTempProfileWarningDialogOwnerWindow((HWND *)&hWnd);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)TempProfileWarningDialogOwnerWindow);
LABEL_7:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>((HWND *)&hWnd);
    return v4;
  }
  Ptr = (HWND)hWnd.Ptr;
  v6 = ShowTempProfileWarningDialogAndWait((unsigned __int16 *)hWnd.Ptr);
  v9 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v6);
    v4 = v9;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop, v8, 1u, &v12);
  }
  if ( Ptr )
  {
    DestroyWindow(Ptr);
  }
  return 0LL;
}
