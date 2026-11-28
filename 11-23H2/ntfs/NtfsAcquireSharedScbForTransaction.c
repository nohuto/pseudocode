/*
 * XREFs of NtfsAcquireSharedScbForTransaction @ 0x1C01B5374
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01B5404 (NtfsGetPositionInSharedResourceList.c)
 */

char __fastcall NtfsAcquireSharedScbForTransaction(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *PositionInSharedResourceList; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx

  PositionInSharedResourceList = (__int64 *)NtfsGetPositionInSharedResourceList();
  if ( !PositionInSharedResourceList )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BFAu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903610LL);
  }
  v6 = *(_QWORD *)(a2 + 176);
  NtfsAcquireResourceShared(v4, v6, 1u);
  v7 = *(_QWORD *)(a2 + 280);
  if ( !*(_DWORD *)(v7 + 4) )
  {
    if ( *(_WORD *)v6 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v8);
    LOBYTE(v7) = NtfsAcquireResourceExclusive(v9, v6, 1u);
  }
  *PositionInSharedResourceList = v6;
  return v7;
}
