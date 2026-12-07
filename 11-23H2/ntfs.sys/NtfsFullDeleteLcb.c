/*
 * XREFs of NtfsFullDeleteLcb
 * Callers:
 *     NtfsDeleteScb
 *     NtfsDeleteVcb
 *     NtfsMoveLinkToNewDir
 *     NtfsRenameLinkInDir
 *     NtfsReplaceLinkInDir
 *     NtfsSetShortNameInfo
 *     NtfsTeardownFromLcb
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r8
  __int64 v6; // rcx
  _QWORD *i; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rax

  v4 = *a3;
  if ( (*(_DWORD *)(v4 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v4 + 48) + 96LL) + 5008LL, *(_DWORD *)(v4 + 184), v4);
    *(_DWORD *)(*a3 + 184) = 0;
    ClearFlagInterlocked((_DWORD *)(*a3 + 4), 32);
  }
  NtfsRemovePrefix(a1, *a3);
  if ( a2 )
  {
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 104LL) + 8LL));
  v6 = *a3;
  for ( i = *(_QWORD **)(*a3 + 120); i != (_QWORD *)(*a3 + 120); v6 = *a3 )
  {
    v18 = i;
    v19 = i;
    i = (_QWORD *)*i;
    if ( v18[2] )
    {
      if ( (_QWORD *)i[1] != v19 )
      {
        goto LABEL_28;
      }
      v20 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v20 != v19 )
      {
        goto LABEL_28;
      }
      *v20 = i;
      i[1] = v20;
      v18[2] = 0LL;
    }
  }
  v8 = *(_QWORD *)(v6 + 8);
  v9 = v6 + 8;
  if ( *(_QWORD *)(v8 + 8) != v6 + 8
    || (v10 = *(_QWORD **)(v6 + 16), *v10 != v9)
    || (*v10 = v8,
        *(_QWORD *)(v8 + 8) = v10,
        v11 = *a3 + 56,
        v12 = *(_QWORD *)v11,
        *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11)
    || (v13 = *(_QWORD **)(*a3 + 64), *v13 != v11) )
  {
LABEL_28:
    __fastfail(3u);
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 104LL) + 8LL));
  if ( a2 )
  {
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  }
  v14 = *(void **)(*a3 + 192);
  if ( v14 != (void *)(*a3 + 144) )
  {
    ExFreePoolWithTag(v14, 0);
    *(_QWORD *)(*a3 + 192) = 0LL;
  }
  *(_WORD *)*a3 = 0;
  v15 = *a3;
  v16 = *(_QWORD *)(*a3 + 48);
  if ( *a3 != v16 + 1120 && v15 != v16 + 1320 )
  {
    v17 = 53LL;
    if ( (v15 & 4) != 0 )
    {
      *(_DWORD *)v15 = -1163005939;
      v17 = 52LL;
      v15 += 4LL;
    }
    memset64((void *)v15, 0xBAADF00DBAADF00DuLL, v17 >> 1);
    if ( (v17 & 1) != 0 )
    {
      *(_DWORD *)(v15 + 4 * v17 - 4) = -1163005939;
    }
    ExFreeToPagedLookasideList(&NtfsLcbLookasideList, (PVOID)*a3);
  }
  *a3 = 0LL;
}
