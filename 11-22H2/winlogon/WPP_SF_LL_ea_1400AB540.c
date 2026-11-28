/*
 * XREFs of WPP_SF_LL @ 0x1400AB540
 * Callers:
 *     SignalManagerResetSignal @ 0x14002C200 (SignalManagerResetSignal.c)
 *     SignalManagerSetSignal @ 0x140031AC0 (SignalManagerSetSignal.c)
 *     Attach @ 0x1400AB054 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_LL(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
