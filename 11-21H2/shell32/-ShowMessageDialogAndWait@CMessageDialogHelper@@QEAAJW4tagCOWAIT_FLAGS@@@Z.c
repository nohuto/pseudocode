/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1803CADA4
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803CAFD0 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x180566A28 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803C8584 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMessageDialogHelper::ShowMessageDialogAndWait(CMessageDialogHelper *this, enum tagCOWAIT_FLAGS a2)
{
  int v3; // ebx
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)); // rbx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, char *); // rsi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, char *); // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( !*((_BYTE *)this + 128) )
  {
    v11 = 0LL;
    v5 = *((_QWORD *)this + 9);
    v6 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v5 + 120LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v3 = v6(v5, &v11);
    if ( v3 >= 0 )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
      v8 = **v11;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
      v3 = v8(v7, &GUID_b8770535_6a4b_52b1_b578_f3cdc5007a1f, (char *)this + 136);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  if ( v3 >= 0 )
  {
    v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
    if ( v9 )
      v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  return (unsigned int)v3;
}
