/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00A30D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C008BAF8 (TcpTcbProcessNotificationChannelTeardown.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00A311C (TcpTcbProcessNotificationChannelSetup.c)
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
    result = TcpDereferenceTcb((__int64)v3);
  }
  while ( P );
  return result;
}
