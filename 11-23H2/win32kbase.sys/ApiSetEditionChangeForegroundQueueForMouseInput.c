/*
 * XREFs of ApiSetEditionChangeForegroundQueueForMouseInput
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionChangeForegroundQueueForMouseInput(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E520 && (int)qword_1C028E520() >= 0 && qword_1C028E528 )
  {
    return (unsigned int)qword_1C028E528(a1, a2);
  }
  return v2;
}
