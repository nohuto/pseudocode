/*
 * XREFs of ExpCommitWakeResourceExclusive
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseFastResourceExclusive
 * Callees:
 *     KeWakeWaitChain
 */

__int64 __fastcall ExpCommitWakeResourceExclusive(
        __int64 a1,
        volatile signed __int32 **a2,
        __int64 a3,
        int a4,
        char a5)
{
  char v5; // r8

  v5 = (2 * (a5 & 1) + 1) | 4;
  if ( (a5 & 2) == 0 )
  {
    v5 = 2 * (a5 & 1) + 1;
  }
  return KeWakeWaitChain(a2, a4, v5);
}
