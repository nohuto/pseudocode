/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18001B028
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18001B654 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18001BD34 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18001B1D0 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18001BA40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  DWORD v6; // ebx
  DWORD CurrentThreadId; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      0LL);
  *((_DWORD *)this + 100) = 0;
  SafeRelease<IProgressTimer>((char *)this + 472);
  SafeRelease<IUnknown>((char *)this + 264);
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_DWORD *)this + 121) )
  {
    v6 = *((_DWORD *)this + 120);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v6, 1);
  }
  v3 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*((HWND *)this + 35));
  if ( v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop, v5, 1LL, v8);
  }
}
