/*
 * XREFs of NtUserGetSendMessageReceiver
 * Callers:
 *     <none>
 * Callees:
 *     _GetSendMessageReceiver
 */

HWND NtUserGetSendMessageReceiver(ULONG ThreadIdSender)
{
  HWND *SendMessageReceiver; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HWND v7; // rbx

  EnterCrit(0LL, 0LL);
  SendMessageReceiver = (HWND *)GetSendMessageReceiver(ThreadIdSender);
  v7 = 0LL;
  if ( SendMessageReceiver )
  {
    v7 = *SendMessageReceiver;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
