/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C01273B0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C021C5FC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, PVOID *a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rcx
  _QWORD *i; // rdx
  __int64 v8; // rdx
  char *v9; // rax
  char **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  _QWORD *v21; // rax

  v3 = (__int64)*a3;
  if ( (*((_DWORD *)*a3 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) + 4992LL), *(_DWORD *)(v3 + 184), v3);
    *((_DWORD *)*a3 + 46) = 0;
    ClearFlagInterlocked((_DWORD *)*a3 + 1, 32);
    v3 = (__int64)*a3;
  }
  NtfsRemovePrefix(a1, v3);
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  v6 = *a3;
  for ( i = (_QWORD *)*((_QWORD *)*a3 + 15); i != (_QWORD *)((char *)*a3 + 120); v6 = *a3 )
  {
    v19 = i;
    v20 = i;
    i = (_QWORD *)*i;
    if ( v19[2] )
    {
      if ( (_QWORD *)i[1] != v20 )
        goto LABEL_28;
      v21 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v21 != v20 )
        goto LABEL_28;
      *v21 = i;
      i[1] = v21;
      v19[2] = 0LL;
    }
  }
  v8 = v6[1];
  v9 = (char *)(v6 + 1);
  if ( *(_QWORD **)(v8 + 8) != v6 + 1
    || (v10 = (char **)v6[2], *v10 != v9)
    || (*v10 = (char *)v8,
        *(_QWORD *)(v8 + 8) = v10,
        v11 = (__int64)*a3 + 56,
        v12 = *(_QWORD *)v11,
        *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11)
    || (v13 = (_QWORD *)*((_QWORD *)*a3 + 8), *v13 != v11) )
  {
LABEL_28:
    __fastfail(3u);
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  v14 = *a3;
  v15 = (char *)*((_QWORD *)*a3 + 24);
  if ( v15 != (char *)*a3 + 144 )
  {
    ExFreePoolWithTag(v15, 0);
    *((_QWORD *)*a3 + 24) = 0LL;
    v14 = *a3;
  }
  *v14 = 0;
  v16 = *a3;
  v17 = *((_QWORD *)*a3 + 6);
  if ( *a3 != (PVOID)(v17 + 1120) && v16 != (_DWORD *)(v17 + 1320) )
  {
    v18 = 53LL;
    if ( ((unsigned __int8)v16 & 4) != 0 )
    {
      *v16 = -1163005939;
      v18 = 52LL;
      ++v16;
    }
    memset64(v16, 0xBAADF00DBAADF00DuLL, v18 >> 1);
    if ( (v18 & 1) != 0 )
      v16[v18 - 1] = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, *a3);
  }
  *a3 = 0LL;
}
