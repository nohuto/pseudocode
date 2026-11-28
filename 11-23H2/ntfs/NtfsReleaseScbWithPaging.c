/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C000DCA8
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 */

void __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // ecx
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rbp
  _QWORD *v8; // rax
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rcx

  v3 = *(_QWORD *)(a2 + 176);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 40);
    v6 = (_QWORD *)(a1 + 40);
    v7 = 2LL;
    while ( *v6 != v3 )
    {
      ++v4;
      ++v6;
      if ( v4 >= 2 )
        goto LABEL_5;
    }
    v12 = *(_QWORD *)(a2 + 176);
    if ( *(_WORD *)v3 != 1794 )
      v12 = *(_QWORD *)(v3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
    do
    {
      if ( *v5 == v3 )
        *v5 = 0LL;
      ++v5;
      --v7;
    }
    while ( v7 );
  }
LABEL_5:
  v8 = (_QWORD *)(v3 + 80);
  v9 = *(_QWORD *)(v3 + 80);
  if ( v9 )
  {
    if ( *(_WORD *)(v3 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return;
      if ( *(_QWORD **)(v9 + 8) != v8 || (v11 = *(_QWORD **)(v3 + 88), (_QWORD *)*v11 != v8) )
        __fastfail(3u);
      *v11 = v9;
      *(_QWORD *)(v9 + 8) = v11;
      *v8 = 0LL;
      NtfsFreeSnapshotsForFcb(a1, v3);
      if ( *(int *)(v3 + 176) < 0 )
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
    }
    --*(_WORD *)(v3 + 32);
  }
  if ( *(_WORD *)v3 == 1794 )
    v10 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v10 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v10);
}
