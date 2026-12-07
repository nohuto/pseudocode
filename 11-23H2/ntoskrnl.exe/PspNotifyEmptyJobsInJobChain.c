/*
 * XREFs of PspNotifyEmptyJobsInJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     PspEvaluateAndNotifyEmptyJob
 */

void __fastcall PspNotifyEmptyJobsInJobChain(__int64 a1)
{
  signed __int8 v1; // cf
  _KEVENT *Blink; // rbx
  char v3; // di

  v1 = _interlockedbittestandset((volatile signed __int32 *)(a1 + 1120), 0xBu);
  Blink = *(_KEVENT **)(a1 + 1296);
  v3 = !v1;
  while ( Blink )
  {
    PspEvaluateAndNotifyEmptyJob(Blink, v3, 1);
    Blink = (_KEVENT *)Blink[53].Header.WaitListHead.Blink;
  }
}
