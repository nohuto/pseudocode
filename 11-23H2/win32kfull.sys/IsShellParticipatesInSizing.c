/*
 * XREFs of ?IsShellParticipatesInSizing@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     NtUserUpdateWindowTrackingInfo
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 */

bool __fastcall IsShellParticipatesInSizing(struct tagWND *a1)
{
  bool v1; // al
  ShellWindowManagement *v2; // rcx
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rax

  v1 = ShellWindowManagement::BehaviorEnabled(
         *(ShellWindowManagement **)(*((_QWORD *)a1 + 2) + 464LL),
         (const struct tagDESKTOP *)0x40);
  LOBYTE(v3) = 0;
  if ( v1 && !ShellWindowManagement::BehaviorEnabled(v2, (const struct tagDESKTOP *)8) )
  {
    v6 = *(_QWORD *)(v5 + 680);
    if ( v6 )
    {
      if ( *(_QWORD *)(v6 + 16) == v4 && *(_DWORD *)(v6 + 324) != v3 )
      {
        LOBYTE(v3) = 1;
      }
    }
  }
  return v3;
}
