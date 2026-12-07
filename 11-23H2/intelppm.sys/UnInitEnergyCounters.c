/*
 * XREFs of UnInitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     DeactivateFixedFunctionCounters
 */

_DWORD *UnInitEnergyCounters()
{
  _DWORD *result; // rax

  result = (_DWORD *)dword_1C001EE88;
  if ( (dword_1C001EE88 & 1) != 0 )
  {
    return DeactivateFixedFunctionCounters();
  }
  return result;
}
