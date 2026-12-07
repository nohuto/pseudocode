/*
 * XREFs of KxNmiInterrupt
 * Callers:
 *     KiNmiInterruptStart
 * Callees:
 *     KiProcessNMI
 *     KiSaveProcessorState
 */

char __fastcall KxNmiInterrupt()
{
  __int64 v0; // rbp
  _BYTE v2[48]; // [rsp+0h] [rbp-138h] BYREF

  if ( __readgsdword(0x2F08u) != 5 )
  {
    KiSaveProcessorState(v0 - 128, (__int64)v2);
  }
  return KiProcessNMI(v0 - 128, (__int64)v2);
}
