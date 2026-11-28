/*
 * XREFs of WPP_SF_LL @ 0x1400AC6F0
 * Callers:
 *     SignalManagerResetSignal @ 0x14002C210 (SignalManagerResetSignal.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     Attach @ 0x1400AC204 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_LL(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
