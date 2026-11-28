/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1800375E0
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1800378BC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1800382F0 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1800382A8 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x1800391A4 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  DWORD v7; // ebx
  DWORD CurrentThreadId; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 272);
  if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v2 + 80LL))(*v2, *((_QWORD *)this + 35), 0LL);
  *((_DWORD *)this + 100) = 0;
  SafeRelease<IProgressTimer>((char *)this + 472);
  SafeRelease<IUnknown>((char *)this + 264);
  v3 = *v2;
  *v2 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( *((_DWORD *)this + 121) )
  {
    v7 = *((_DWORD *)this + 120);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v7, 1);
  }
  v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*((HWND *)this + 35));
  if ( v4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop, v6, 1LL, v9);
  }
}
