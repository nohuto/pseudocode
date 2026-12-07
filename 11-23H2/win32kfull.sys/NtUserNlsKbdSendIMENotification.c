/*
 * XREFs of NtUserNlsKbdSendIMENotification
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserNlsKbdSendIMENotification(ULONG ImeOpen, ULONG ImeConversion)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterCrit(0LL, 0LL);
  v4 = (unsigned __int8)NlsKbdSendIMENotification(ImeOpen, ImeConversion);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
