/*
 * XREFs of NtfsAcquireSharedScbForTransaction
 * Callers:
 *     NtfsUpdateDuplicateInfo
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsGetPositionInSharedResourceList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireSharedScbForTransaction(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // rcx
  char *PositionInSharedResourceList; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  _ERESOURCE *v8; // rcx
  __int64 v9; // rcx

  PositionInSharedResourceList = NtfsGetPositionInSharedResourceList((__int64)a1);
  if ( !PositionInSharedResourceList )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BFAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 1903610LL);
  }
  v6 = *(_QWORD *)(a2 + 176);
  NtfsAcquireResourceShared(v4, v6, 1u);
  v7 = *(_QWORD *)(a2 + 280);
  if ( !*(_DWORD *)(v7 + 4) )
  {
    if ( *(_WORD *)v6 == 1794 )
    {
      v8 = (_ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
    }
    else
    {
      v8 = *(_ERESOURCE **)(v6 + 8);
    }
    ExReleaseResourceLite(v8);
    LOBYTE(v7) = NtfsAcquireResourceExclusive(v9, v6, 1u);
  }
  *(_QWORD *)PositionInSharedResourceList = v6;
  return v7;
}
