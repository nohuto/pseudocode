/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180283F2C
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180281450 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18003B7B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180100EC0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1802802B8 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18028133C (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rdi
  struct IRegisteredTask *v5; // rbx
  HRESULT (__stdcall *RunEx)(IRegisteredTask *, VARIANT, LONG, LONG, BSTR, IRunningTask **); // rsi
  HWND v7; // rcx
  __int128 v8; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+27h] BYREF
  struct IRegisteredTask *v11; // [rsp+70h] [rbp+2Fh] BYREF
  struct ITaskService *v12; // [rsp+78h] [rbp+37h] BYREF
  __int64 v13; // [rsp+80h] [rbp+3Fh] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+47h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v12) >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    if ( (int)GetTaskSchedulerTask(v12, v2, &v11) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        v13 = 0LL;
        v5 = v11;
        RunEx = v11->lpVtbl->RunEx;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        v8 = xmmword_1806ADB30;
        v9 = 0LL;
        if ( ((int (__fastcall *)(struct IRegisteredTask *, __int128 *, __int64))RunEx)(v5, &v8, 2LL) >= 0 )
        {
          v10 = 0;
          do
            SHProcessMessagesUntilEvent(v7, 0LL, 0x1388u);
          while ( ((int (__fastcall *)(struct IRegisteredTask *, int *))v11->lpVtbl->get_State)(v11, &v10) >= 0
               && v10 != 3 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
      if ( v4 )
        SysFreeString(v4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
}
