/*
 * XREFs of KiDispatchPassiveInterrupts
 * Callers:
 *     KiScanInterruptObjectList
 * Callees:
 *     IoProcessPassiveInterrupts
 */

__int64 __fastcall KiDispatchPassiveInterrupts(__int64 a1)
{
  return IoProcessPassiveInterrupts(*(_DWORD *)(a1 + 88));
}
