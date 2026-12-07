/*
 * XREFs of MmEnablePeriodicAccessClearing
 * Callers:
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 * Callees:
 *     PsGetNextPartition
 */

_QWORD *__fastcall MmEnablePeriodicAccessClearing(char a1)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  v2 = 0LL;
  while ( 1 )
  {
    result = PsGetNextPartition(v2);
    if ( !result )
    {
      break;
    }
    v2 = result;
    *(_BYTE *)(*(_QWORD *)(*result + 16920LL) + 55LL) = a1;
  }
  return result;
}
