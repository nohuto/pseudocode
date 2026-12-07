/*
 * XREFs of NtUserNotifyWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxWindowEvent
 */

__int64 __fastcall NtUserNotifyWinEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  struct tagWND *v14; // r14

  v7 = a1;
  EnterSharedCrit(a1, a2);
  v8 = ValidateHwnd(a2);
  v13 = 0LL;
  v14 = (struct tagWND *)v8;
  if ( v8 )
  {
    if ( v7 - 32770 > 1
      || a3
      || a4
      || !ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x40000000) )
    {
      xxxWindowEvent(v7, v14, a3, a4, 1);
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v9) = 0;
      }
      LOBYTE(v11) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v9,
          v11,
          gFullLog,
          4u,
          0xCu,
          0xCu,
          (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
          v7,
          v14);
      }
    }
    v13 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
