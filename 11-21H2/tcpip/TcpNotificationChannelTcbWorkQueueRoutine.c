/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0001F70
 * Callers:
 *     <none>
 * Callees:
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C0001FBC (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C01390E0 (TcpTcbProcessNotificationChannelTeardown.c)
 */

__int64 __fastcall TcpNotificationChannelTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  KSPIN_LOCK *v3; // rdi
  __int64 result; // rax

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (KSPIN_LOCK *)v2[1];
    if ( ((_BYTE)v2[4] & 1) != 0 )
      TcpTcbProcessNotificationChannelTeardown(v3, v2);
    else
      TcpTcbProcessNotificationChannelSetup(v3, v2);
    result = TcpDereferenceTcb(v3);
  }
  while ( P );
  return result;
}
