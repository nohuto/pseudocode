/*
 * XREFs of DeallocateLocalIndexCcb @ 0x1C021B12C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 */

void __fastcall DeallocateLocalIndexCcb(_QWORD *Entry)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  v2 = (_QWORD *)Entry[19];
  if ( v2 )
  {
    if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v2);
    else
      ExFreePoolWithTag(v2, 0);
    Entry[19] = 0LL;
    ClearFlagInterlocked((_DWORD *)Entry + 1, 0x1000000);
    Entry[19] = 0LL;
  }
  v3 = (void *)Entry[21];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    Entry[21] = 0LL;
  }
  v4 = (_QWORD *)Entry[17];
  if ( v4 )
  {
    v5 = (_QWORD *)v4[12];
    if ( v5 != v4 + 14 )
    {
      ExFreePoolWithTag(v5, 0);
      v4 = (_QWORD *)Entry[17];
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, v4);
    Entry[17] = 0LL;
  }
  *(_WORD *)Entry = 0;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList, Entry);
}
