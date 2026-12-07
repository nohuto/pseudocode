/*
 * XREFs of PepPerfStateControlHandler
 * Callers:
 *     <none>
 * Callees:
 *     PepNotifyPerfSetState
 */

__int64 __fastcall PepPerfStateControlHandler(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 result; // rax

  if ( a3 )
  {
    if ( !a4 )
    {
      return PepNotifyPerfSetState(*(_QWORD *)(a1 + 48), *a2, BYTE1(*a2), BYTE2(*a2), BYTE3(*a2));
    }
  }
  return result;
}
