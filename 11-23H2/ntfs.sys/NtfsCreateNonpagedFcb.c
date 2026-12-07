/*
 * XREFs of NtfsCreateNonpagedFcb
 * Callers:
 *     NtfsCreateRootFcb
 * Callees:
 *     <none>
 */

_WORD *__fastcall NtfsCreateNonpagedFcb(__int64 a1, char a2)
{
  _WORD *result; // rax

  if ( a2 )
  {
    result = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedIndexLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 15730501;
LABEL_4:
      result[2] = 0;
      return result;
    }
  }
  else
  {
    result = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedDataLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 23070531;
      goto LABEL_4;
    }
  }
  return 0LL;
}
