/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C0265B38
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C0100BA4 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r8
  void *v11; // rcx

  v3 = a2 + 152;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v5 = *(_QWORD *)(a2 + 624);
  if ( v5 != a2 + 624 )
  {
    v6 = v5 - 8;
    do
    {
      if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 96LL) + 4992LL),
          *(_DWORD *)(v6 + 184),
          v6);
        *(_DWORD *)(v6 + 184) = 0;
        ClearFlagInterlocked((_DWORD *)(v6 + 4), 32);
      }
      v7 = *(_QWORD *)(v6 + 8);
      v6 = v7 - 8;
    }
    while ( v7 != a2 + 624 );
  }
  if ( *(_WORD *)a2 != 1796 )
  {
    v8 = (_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL);
    if ( (_QWORD *)*v8 != v8 )
    {
      v9 = *v8 - 56LL;
      do
      {
        if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 4992LL),
            *(_DWORD *)(v9 + 184),
            v9);
          *(_DWORD *)(v9 + 184) = 0;
          ClearFlagInterlocked((_DWORD *)(v9 + 4), 32);
        }
        v10 = *(_QWORD *)(v9 + 56);
        v9 = v10 - 56;
      }
      while ( v10 != *(_QWORD *)(a2 + 176) + 48LL );
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 112, v3);
  v11 = *(void **)(a2 + 648);
  *(_QWORD *)(a2 + 648) = 0LL;
  *(_DWORD *)(a2 + 640) = 0;
  *(_DWORD *)(a2 + 656) = 0;
  ExFreePoolWithTag(v11, 0);
}
