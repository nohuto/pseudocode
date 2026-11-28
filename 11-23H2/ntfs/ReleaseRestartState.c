/*
 * XREFs of ReleaseRestartState @ 0x1C01AFFE8
 * Callers:
 *     NtfsRestartVolume @ 0x1C01AFE1C (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C014D920 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1064));
    ExReleaseResourceLite((PERESOURCE)(a1 + 832));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
