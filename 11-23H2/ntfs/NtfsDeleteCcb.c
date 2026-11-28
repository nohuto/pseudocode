/*
 * XREFs of NtfsDeleteCcb @ 0x1C0189040
 * Callers:
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188DE4 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtOfsFreeReadContext @ 0x1C0144CEC (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C017D168 (TxfDeleteTxfFo.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, PVOID *a2)
{
  _QWORD *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int16 *v9; // rcx
  _QWORD *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int16 v14; // ax
  struct _PAGED_LOOKASIDE_LIST *v15; // rcx

  v2 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    v10 = (_QWORD *)v2[19];
    if ( v10 )
    {
      if ( (*((_DWORD *)v2 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v10);
      else
        ExFreePoolWithTag(v10, 0);
      *((_QWORD *)*a2 + 19) = 0LL;
      ClearFlagInterlocked((_DWORD *)*a2 + 1, 0x1000000);
    }
    v11 = (void *)*((_QWORD *)*a2 + 21);
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
    v12 = *((_QWORD *)*a2 + 17);
    if ( v12 )
    {
      v13 = *(void **)(v12 + 96);
      if ( v13 != (void *)(v12 + 112) )
        ExFreePoolWithTag(v13, 0);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *((PVOID *)*a2 + 17));
    }
  }
  if ( (*((_DWORD *)*a2 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)*a2 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v5 = (__int64)*a2 + 40;
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = (_QWORD *)*((_QWORD *)*a2 + 6), *v7 != v5) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v8 = *((_QWORD *)*a2 + 10);
  if ( v8 )
    TxfDeleteTxfFo(*(_QWORD *)(a1 + 312), v8);
  v9 = (__int16 *)*a2;
  if ( *a2 == (PVOID)(a1 + 984) || v9 == (__int16 *)(a1 + 1112) )
  {
    *v9 = 0;
  }
  else
  {
    v14 = *v9;
    *v9 = 0;
    if ( v14 == 1800 )
      v15 = &NtfsCcbLookasideList;
    else
      v15 = &NtfsCcbDataLookasideList;
    ExFreeToPagedLookasideList(v15, *a2);
  }
  *a2 = 0LL;
}
