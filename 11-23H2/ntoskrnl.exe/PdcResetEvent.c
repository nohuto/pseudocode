/*
 * XREFs of PdcResetEvent
 * Callers:
 *     Pdcv2pActivationClientCallback
 * Callees:
 *     KeResetEvent
 */

LONG __fastcall PdcResetEvent(_KEVENT *a1)
{
  return KeResetEvent(a1);
}
