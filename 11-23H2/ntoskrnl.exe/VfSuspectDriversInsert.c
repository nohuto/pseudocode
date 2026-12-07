/*
 * XREFs of VfSuspectDriversInsert
 * Callers:
 *     VfSuspectDriversParseRegistryString
 *     VfTriageAddDrivers
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VfSuspectDriversInsert(_QWORD *a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)qword_140C373F8;
  if ( *(__int64 **)qword_140C373F8 != &VfSuspectDriversList )
  {
    __fastfail(3u);
  }
  *a1 = &VfSuspectDriversList;
  a1[1] = result;
  *result = a1;
  qword_140C373F8 = (__int64)a1;
  return result;
}
