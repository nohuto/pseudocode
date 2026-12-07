/*
 * XREFs of MiFreeExcessSegments
 * Callers:
 *     MiChargeCommit
 *     MiCommitPoolMemory
 *     MiCountSystemPool
 *     MmResourcesAvailable
 * Callees:
 *     KeSetEvent
 *     MiShouldTrimUnusedSegments
 *     PsGetNextPartition
 */

unsigned __int64 MiFreeExcessSegments()
{
  unsigned __int64 result; // rax
  _QWORD *i; // rcx
  _QWORD *v2; // rbx

  result = 9 * (qword_140C6FA98 / 0xAuLL);
  if ( qword_140C6F9A8 >= result )
  {
    result = MiShouldTrimUnusedSegments();
    if ( (_DWORD)result )
    {
      for ( i = 0LL; ; i = v2 )
      {
        result = (unsigned __int64)PsGetNextPartition(i);
        v2 = (_QWORD *)result;
        if ( !result )
        {
          break;
        }
        if ( *(_QWORD *)(*(_QWORD *)result + 1760LL) )
        {
          KeSetEvent((PRKEVENT)(*(_QWORD *)result + 1464LL), 0, 0);
        }
      }
    }
  }
  return result;
}
