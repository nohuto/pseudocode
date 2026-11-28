/*
 * XREFs of NtfsHasSubdirectory @ 0x1C02256AC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C000CC74 (NtfsGetNextChildLcb.c)
 */

char __fastcall NtfsHasSubdirectory(__int64 a1, _WORD *a2)
{
  _WORD *v3; // rbp
  char v4; // bl
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *NextChildLcb; // rax

  v3 = a2 + 76;
  v4 = 0;
  v5 = 0LL;
  FsRtlAcquireHeaderMutex(a2 + 56, a2 + 76);
  while ( 1 )
  {
    NextChildLcb = NtfsGetNextChildLcb(v6, a2, v5);
    v5 = NextChildLcb;
    if ( !NextChildLcb )
      break;
    if ( (*(_DWORD *)(NextChildLcb[6] + 176LL) & 0x10000000) != 0 )
    {
      v4 = 1;
      break;
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 56, v3);
  return v4;
}
