/*
 * XREFs of NtfsDeleteNonpagedFcb
 * Callers:
 *     NtfsCreateFcb
 *     NtfsCreateRootFcb
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  _NPAGED_LOOKASIDE_LIST *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  if ( *(_WORD *)Entry == 1861 )
  {
    v2 = &NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(Entry + 240));
    v2 = &NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToNPagedLookasideList(v2, Entry);
}
