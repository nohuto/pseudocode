/*
 * XREFs of _anonymous_namespace_::NotifyIAMWindowManagementEvent
 * Callers:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?TrackedWindowTrackingInfo@NotifyShell@@YAXPEAUtagWND@@QEBUtagMINMAXINFO@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _anonymous_namespace_::NotifyShellWindowPosChangedCommon
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     xxxSendMessageCallback
 */

__int64 __fastcall anonymous_namespace_::NotifyIAMWindowManagementEvent(__int64 a1, int a2)
{
  struct tagWND *v3; // rax
  struct tagWND *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  char v15; // [rsp+90h] [rbp+18h] BYREF

  v3 = anonymous_namespace_::ResolveWindowManagementTargetWindow(a2);
  v4 = v3;
  if ( v3 )
  {
    if ( !IsThreadHungTimeCheck(*((const struct tagTHREADINFO **)v3 + 2), gdwHungAppTimeout) )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v15);
      v13 = 0LL;
      v14 = 0LL;
      ThreadLock((__int64)v4, (__int64)&v13);
      v8 = xxxSendMessageCallback(v4, 0x342u, 0LL, 0LL, 1LL, 0, 1, 1);
      ThreadUnlock1(v10, v9, v11);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v15);
      return v8;
    }
    if ( !a2 )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v6, v5, v7);
    }
  }
  return 0LL;
}
