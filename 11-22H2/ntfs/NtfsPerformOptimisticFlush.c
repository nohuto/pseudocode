/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00D4AB0
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  NTSTATUS v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = a2;
  LOBYTE(a3) = *(_BYTE *)(a1 + 12) & 1;
  if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, a2, a3) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114762LL);
  if ( !*(_BYTE *)(v3 + 444) )
  {
    if ( (*(_DWORD *)(v3 + 192) & 0x10) == 0
      || (v5 = *(_QWORD *)(v3 + 176), (v6 = *(_QWORD *)(v5 + 320)) != 0) && *(_QWORD *)(v6 + 24)
      || (v7 = *(_DWORD *)(v5 + 4), (v7 & 0x20100) != 0)
      || (v7 & 0x20000000) == 0 && ((v7 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v5)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v3 + 16));
      v8 = NtfsFlushUserStream(a1, v3, 0, 0, 1);
      if ( v8 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == -1073741245 )
      {
        v8 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v8);
    }
  }
  if ( *(_WORD *)v3 != 1794 )
    v3 = *(_QWORD *)(v3 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
}
