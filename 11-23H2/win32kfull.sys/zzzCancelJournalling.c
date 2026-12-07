/*
 * XREFs of zzzCancelJournalling
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxSwitchDesktop
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     _PostThreadMessage
 *     PhkFirstGlobalValid
 *     PhkNextValid
 *     SendMsgCleanup
 *     SetOrClrWF
 *     xxxReceiverDied
 *     zzzEndDeferWinEventNotify
 *     zzzUnhookWindowsHookEx
 */

// write access to const memory has been detected, the output may be wrong!
char zzzCancelJournalling()
{
  __int64 v0; // rdx
  __int64 GlobalValid; // rdi
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  struct tagWND *v6; // rdx
  __int64 v7; // rbx
  __int64 Valid; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx

  ForceResetMouseButtonsDownState();
  ++gdwDeferWinEvent;
  GlobalValid = PhkFirstGlobalValid(gptiRit, 1LL);
  if ( GlobalValid )
  {
    do
    {
      v7 = *(_QWORD *)(GlobalValid + 16);
      if ( v7 )
      {
        PostThreadMessage(*(_QWORD *)(GlobalValid + 16), 0x4Bu, 0LL, 0LL);
        SendMsgCleanup(v7);
      }
      Valid = PhkNextValid(GlobalValid, v0);
      zzzUnhookWindowsHookEx((struct tagHOOK *)GlobalValid);
      GlobalValid = Valid;
    }
    while ( Valid );
  }
  zzzEndDeferWinEventNotify();
  ++gdwDeferWinEvent;
  v3 = PhkFirstGlobalValid(gptiRit, 0LL);
  if ( v3 )
  {
    do
    {
      v9 = *(_QWORD *)(v3 + 16);
      if ( v9 )
      {
        PostThreadMessage(*(_QWORD *)(v3 + 16), 0x4Bu, 0LL, 0LL);
        SendMsgCleanup(v9);
      }
      v10 = PhkNextValid(v3, v2);
      zzzUnhookWindowsHookEx((struct tagHOOK *)v3);
      v3 = v10;
    }
    while ( v10 );
  }
  zzzEndDeferWinEventNotify();
  gppiLockSFW = 0LL;
  LOBYTE(v4) = grpdeskRitInput;
  if ( grpdeskRitInput )
  {
    v5 = *(_QWORD *)(grpdeskRitInput + 8LL);
    if ( v5 )
    {
      v6 = *(struct tagWND **)(v5 + 24);
      if ( v6 )
      {
        v4 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v4 + 31) & 8) != 0 )
        {
          LOBYTE(v4) = SetOrClrWF(0, v6, 0xF08u, 1);
        }
      }
    }
  }
  return v4;
}
