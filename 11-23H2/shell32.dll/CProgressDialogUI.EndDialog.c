/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 * Callees:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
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
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 272);
  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v2 + 80LL))(*v2, *((_QWORD *)this + 35), 0LL);
  }
  *((_DWORD *)this + 100) = 0;
  SafeRelease<IProgressTimer>((__int64 *)this + 59);
  SafeRelease<IUnknown>((__int64 *)this + 33);
  v3 = *v2;
  *v2 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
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
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop, v6, 1u, &v9);
    }
  }
}
