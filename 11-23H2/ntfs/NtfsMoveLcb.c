/*
 * XREFs of NtfsMoveLcb @ 0x1C00E4E80
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000CF30 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00E8490 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00E865C (NtfsAdjustDeletedLcbOnFlagChange.c)
 */

__int64 __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        int a8)
{
  char v8; // r12
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 result; // rax
  void *v16; // rcx
  _QWORD *v17; // r14
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  int v25; // edx
  char *PoolWithTag; // r13
  void *v27; // rcx

  v8 = a8;
  if ( (_BYTE)a8 )
    NtfsClearRecursiveLcb();
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v27 = *(void **)(a2 + 192);
    if ( v27 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v13;
  }
  v14 = *(unsigned __int16 *)a6;
  a8 = *(unsigned __int16 *)a5 + 2;
  result = NtfsReserveCcbNamesInLcb(a1, a2, &a8, v14);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a7;
    v16 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a6;
    memmove(v16, a6[1], *(unsigned __int16 *)a6);
    NtfsUpdateCcbsForLcbMove(a1, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 112LL, *(_QWORD *)(a2 + 24) + 152LL);
    v17 = (_QWORD *)(a2 + 8);
    v18 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v18 + 8) != a2 + 8 )
      goto FatalListEntryError_1;
    v19 = *(_QWORD **)(a2 + 16);
    if ( (_QWORD *)*v19 != v17 )
      goto FatalListEntryError_1;
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 112LL, *(_QWORD *)(a2 + 24) + 152LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v20 = (_QWORD *)(a2 + 56);
    v21 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(v21 + 8) != a2 + 56 )
      goto FatalListEntryError_1;
    v22 = *(_QWORD **)(a2 + 64);
    if ( (_QWORD *)*v22 != v20 )
      goto FatalListEntryError_1;
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
    v23 = *(_QWORD **)(a3 + 632);
    if ( *v23 != a3 + 624 )
      goto FatalListEntryError_1;
    *v17 = a3 + 624;
    *(_QWORD *)(a2 + 16) = v23;
    *v23 = v17;
    *(_QWORD *)(a3 + 632) = v17;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v24 = *(_QWORD **)(a4 + 56);
    if ( *v24 != a4 + 48 )
FatalListEntryError_1:
      __fastfail(3u);
    *(_QWORD *)(a2 + 64) = v24;
    *v20 = a4 + 48;
    *v24 = v20;
    *(_QWORD *)(a4 + 56) = v20;
    *(_QWORD *)(a2 + 48) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    result = *(_QWORD *)(a3 + 176);
    v25 = *(_DWORD *)(a4 + 4);
    if ( (*(_DWORD *)(result + 4) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) = v25 | 0x1000000;
      result = *(_QWORD *)(a1 + 392);
      if ( result )
        _InterlockedOr((volatile signed __int32 *)(result + 16), 4u);
    }
    else
    {
      *(_DWORD *)(a4 + 4) = v25 & 0xFEFFFFFF;
    }
  }
  return result;
}
