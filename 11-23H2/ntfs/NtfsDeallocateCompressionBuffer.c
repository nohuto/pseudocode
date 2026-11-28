/*
 * XREFs of NtfsDeallocateCompressionBuffer @ 0x1C0021E48
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  void *v10; // r8

  if ( a1 )
    v7 = *(_QWORD *)(a1 + 96);
  else
    v7 = *(_QWORD *)(a2[23] + 40LL) + 384LL;
  if ( *(_QWORD *)(a3 + 48) )
  {
    *(_DWORD *)(a2[1] + 40LL) = *(_DWORD *)(a3 + 40);
    v8 = a2[1];
  }
  else
  {
    v8 = 0LL;
  }
  NtfsDeleteMdlAndBuffer(v7, v8, *(void **)(a3 + 32));
  v9 = *(_QWORD *)(a3 + 48);
  if ( v9 )
  {
    a2[1] = v9;
    a2[14] = *(_QWORD *)(a3 + 56);
  }
  v10 = *(void **)(a3 + 96);
  if ( v10 )
    NtfsDeleteMdlAndBuffer(v7, 0LL, v10);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 96) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(a3 + 88) != 8 )
      ExFreePoolWithTag(*(PVOID *)(a3 + 80), 0);
    if ( (*(_DWORD *)(a3 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal((int *)(a3 + 112));
  }
}
