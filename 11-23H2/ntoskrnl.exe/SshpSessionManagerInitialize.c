/*
 * XREFs of SshpSessionManagerInitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     CmSiRWLockInitialize
 *     memset
 *     SshpSessionManagerTraceSystemStart
 */

signed __int32 SshpSessionManagerInitialize()
{
  CmSiRWLockInitialize(&SshpSessionManagerLock);
  memset(&SshpSessionManagerContext, 0, 0x448uLL);
  LOWORD(stru_140C387A8.Header.Lock) = 0;
  qword_140C38790 = (__int64)SshpSessionManagerControlSessionCallback;
  stru_140C387A8.Header.WaitListHead.Blink = &stru_140C387A8.Header.WaitListHead;
  stru_140C387A8.Header.WaitListHead.Flink = &stru_140C387A8.Header.WaitListHead;
  stru_140C387A8.Header.Size = 6;
  stru_140C387A8.Header.SignalState = 1;
  return SshpSessionManagerTraceSystemStart();
}
