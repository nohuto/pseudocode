/*
 * XREFs of MiInitializeSystemPteTracker
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     RtlRaiseStatus
 */

_QWORD *MiInitializeSystemPteTracker()
{
  _QWORD *result; // rax
  __int64 v1; // rcx

  if ( ((unsigned __int8)&stru_140C68440 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  qword_140C68450 = 0LL;
  result = &unk_140C6A2F0;
  v1 = 16LL;
  stru_140C68440 = 0LL;
  do
  {
    result[1] = result;
    *result = result;
    result += 2;
    --v1;
  }
  while ( v1 );
  return result;
}
