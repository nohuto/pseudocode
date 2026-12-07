/*
 * XREFs of PsSetProcessPriorityByClass
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessPriorityByClass
 */

_QWORD *__fastcall PsSetProcessPriorityByClass(__int64 a1, int a2)
{
  if ( a2 == 2 )
  {
    return (_QWORD *)PspSetProcessPriorityByClass(a1, 2);
  }
  else
  {
    return PspSetProcessForegroundBackgroundRequest(a1, a2 == 1, 0);
  }
}
