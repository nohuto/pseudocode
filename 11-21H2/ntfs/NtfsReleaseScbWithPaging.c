/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C0008FB0
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 */

void __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  struct _ERESOURCE *v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a2 + 176);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = 0;
    while ( *v4 != v3 )
    {
      ++v5;
      ++v4;
      if ( v5 >= 2 )
        goto LABEL_5;
    }
    v10 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v10 = *(_QWORD *)(v3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
    if ( *(_QWORD *)(a1 + 40) == v3 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == v3 )
      *(_QWORD *)(a1 + 48) = 0LL;
  }
LABEL_5:
  v6 = *(_QWORD *)(v3 + 80);
  v7 = (_QWORD *)(v3 + 80);
  if ( v6 )
  {
    if ( *(_WORD *)(v3 + 32) != 1 )
      goto LABEL_15;
    if ( *(_DWORD *)(a1 + 24) )
      return;
    if ( *(_QWORD **)(v6 + 8) != v7 || (v9 = *(_QWORD **)(v3 + 88), (_QWORD *)*v9 != v7) )
      __fastfail(3u);
    *v9 = v6;
    *(_QWORD *)(v6 + 8) = v9;
    *v7 = 0LL;
    NtfsFreeSnapshotsForFcb(a1, v3);
    if ( *(int *)(v3 + 176) < 0 )
    {
      *(_DWORD *)(a1 + 420) &= ~0x8000u;
      --*(_WORD *)(v3 + 32);
    }
    else
    {
LABEL_15:
      --*(_WORD *)(v3 + 32);
    }
  }
  if ( *(_WORD *)v3 == 1794 )
    v8 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v8 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v8);
}
