/*
 * XREFs of NtfsCreateNonpagedFcb @ 0x1C0190024
 * Callers:
 *     NtfsCreateRootFcb @ 0x1C018FDB8 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 */

_WORD *__fastcall NtfsCreateNonpagedFcb(__int64 a1, char a2)
{
  _WORD *result; // rax

  if ( a2 )
  {
    result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedIndexLookasideList);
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
    result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 23070531;
      goto LABEL_4;
    }
  }
  return 0LL;
}
