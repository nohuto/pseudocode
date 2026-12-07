/*
 * XREFs of TpSetWait
 * Callers:
 *     <none>
 * Callees:
 *     TpSetWaitEx
 */

void TpSetWait(PTP_WAIT Wait, HANDLE Handle, PLARGE_INTEGER Timeout)
{
  TpSetWaitEx(Wait, Handle, Timeout, 0LL);
}
