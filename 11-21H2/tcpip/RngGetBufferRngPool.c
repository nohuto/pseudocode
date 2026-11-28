/*
 * XREFs of RngGetBufferRngPool @ 0x1C008B9F8
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C00A0938 (TcpCreateSynTcb.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1C008BA60 (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall RngGetBufferRngPool(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v5; // bl
  __int64 v6; // rdx

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  RngGetBufferRngPoolUnderLock(a1, v6, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
}
