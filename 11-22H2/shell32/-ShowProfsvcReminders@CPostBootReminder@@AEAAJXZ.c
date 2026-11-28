/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18044BB44
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x1800BCA60 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180449D04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18044A4B4 (-CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18044BC58 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this, __int64 a2, __int64 a3)
{
  int TempProfileWarningDialogOwnerWindow; // eax
  unsigned int v4; // ebx
  HWND v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  HWND hWnd[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hWnd);
  hWnd[0] = 0LL;
  TempProfileWarningDialogOwnerWindow = CreateTempProfileWarningDialogOwnerWindow(hWnd);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)TempProfileWarningDialogOwnerWindow);
LABEL_7:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>(hWnd);
    return v4;
  }
  v5 = hWnd[0];
  v6 = ShowTempProfileWarningDialogAndWait(hWnd[0]);
  v9 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v6);
    v4 = v9;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( v5 )
    DestroyWindow(v5);
  return 0LL;
}
