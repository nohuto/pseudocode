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
  __int64 GlobalValid; // rdi
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rdx
  struct tagWND *v4; // rdx
  __int64 v5; // rbx
  __int64 Valid; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx

  ForceResetMouseButtonsDownState();
  ++gdwDeferWinEvent;
  GlobalValid = PhkFirstGlobalValid(gptiRit, 1);
  if ( GlobalValid )
  {
    do
    {
      v5 = *(_QWORD *)(GlobalValid + 16);
      if ( v5 )
      {
        PostThreadMessage(*(_QWORD *)(GlobalValid + 16), 0x4Bu, 0LL, 0LL);
        SendMsgCleanup(v5);
      }
      Valid = PhkNextValid(GlobalValid);
      zzzUnhookWindowsHookEx((struct tagHOOK *)GlobalValid);
      GlobalValid = Valid;
    }
    while ( Valid );
  }
  zzzEndDeferWinEventNotify();
  ++gdwDeferWinEvent;
  v1 = PhkFirstGlobalValid(gptiRit, 0);
  if ( v1 )
  {
    do
    {
      v7 = *(_QWORD *)(v1 + 16);
      if ( v7 )
      {
        PostThreadMessage(*(_QWORD *)(v1 + 16), 0x4Bu, 0LL, 0LL);
        SendMsgCleanup(v7);
      }
      v8 = PhkNextValid(v1);
      zzzUnhookWindowsHookEx((struct tagHOOK *)v1);
      v1 = v8;
    }
    while ( v8 );
  }
  zzzEndDeferWinEventNotify();
  gppiLockSFW = 0LL;
  LOBYTE(v2) = grpdeskRitInput;
  if ( grpdeskRitInput )
  {
    v3 = *(_QWORD *)(grpdeskRitInput + 8LL);
    if ( v3 )
    {
      v4 = *(struct tagWND **)(v3 + 24);
      if ( v4 )
      {
        v2 = *((_QWORD *)v4 + 5);
        if ( (*(_BYTE *)(v2 + 31) & 8) != 0 )
        {
          LOBYTE(v2) = SetOrClrWF(0, v4, 0xF08u, 1);
        }
      }
    }
  }
  return v2;
}
