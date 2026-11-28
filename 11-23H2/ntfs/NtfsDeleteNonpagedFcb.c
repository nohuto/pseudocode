/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C016AE6C
 * Callers:
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C01B1DA8 (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  struct _NPAGED_LOOKASIDE_LIST *v2; // rcx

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
