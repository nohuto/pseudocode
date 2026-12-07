/*
 * XREFs of IsProcessHidRawInputSupported
 * Callers:
 *     ApiSetProcessHidRawInput
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsProcessHidRawInputSupported()
{
  if ( qword_1C028E298 )
  {
    return qword_1C028E298();
  }
  else
  {
    return 3221225659LL;
  }
}
