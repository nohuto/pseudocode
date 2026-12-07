/*
 * XREFs of HalpInitializeInterruptsPn
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpInterruptInitializeIpis
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptSetIdtEntry
 *     KeBugCheckEx
 */

NTSTATUS __fastcall HalpInitializeInterruptsPn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  NTSTATUS result; // eax

  *(_QWORD *)(HalpInterruptProcessorPcr + 8LL * KeGetPcr()->Prcb.Number) = KeGetPcr();
  HalpInterruptSetIdtEntry(0x35u, HalpInterruptDeferredErrorService, 5, a4, -1LL);
  HalpInterruptSetIdtEntry(0x36u, HalpInterruptDeferredErrorService, 5, v4, -1LL);
  HalpInterruptSetIdtEntry(0xDFu, HalpInterruptSpuriousService, 15, v5, -2LL);
  HalpInterruptSetIdtEntry(0xD8u, HalpInterruptStubService, 15, v6, -1LL);
  HalpInterruptSetIdtEntry(0xD7u, (__int64 (__fastcall *)())HalpInterruptRebootService, 15, v7, -1LL);
  HalpInterruptSetIdtEntry(0xE2u, (__int64 (__fastcall *)())HalpInterruptLocalErrorService, 15, v8, -1LL);
  HalpInterruptSetIdtEntry(0xFEu, HalpPerfInterrupt, 15, v9, -3LL);
  HalpInterruptSetIdtEntry(0xE3u, HalpInterruptDeferredRecoveryService, 14, v10, -1LL);
  HalpInterruptReinitializeThisProcessor();
  result = HalpInterruptInitializeIpis();
  if ( result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 1uLL, result);
  }
  return result;
}
