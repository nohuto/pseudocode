/*
 * XREFs of NtfsCreateNonpagedFcb @ 0x1C01B201C
 * Callers:
 *     NtfsCreateRootFcb @ 0x1C01B1DA8 (NtfsCreateRootFcb.c)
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
