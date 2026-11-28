/*
 * XREFs of NtfsReferenceMftView @ 0x1C0127F8C
 * Callers:
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C018FDB8 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C001B650 (NtfsGetArrayAndCounterIdx.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0055A10 (NtfsMftViewExpandCounterArrayHeads.c)
 */

void __fastcall NtfsReferenceMftView(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int16 v9; // dx
  PVOID v10; // rax
  __int64 v11; // [rsp+0h] [rbp-48h] BYREF
  char v12; // [rsp+20h] [rbp-28h]
  __int64 *v13; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h]

  v13 = &v11;
  v4 = a1 + 7464;
  v16 = a1 + 7464;
  v15 = 0;
  v14 = 0;
  v12 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7464));
  v12 = 1;
  NtfsGetArrayAndCounterIdx((_DWORD *)v4, a2, &v15, &v14);
  v5 = v15;
  if ( v15 == -1 || v14 == -1 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v12 = 0;
    local_unwind_0();
  }
  else
  {
    if ( v15 >= *(_DWORD *)(v4 + 72) )
      NtfsMftViewExpandCounterArrayHeads(a1, v15);
    v6 = 2 * v5;
    v7 = *(_QWORD *)(v4 + 80);
    v8 = *(_QWORD *)(v7 + 8 * v6 + 8);
    if ( !v8 )
    {
      v10 = ExAllocateFromNPagedLookasideList(&NtfsMftViewReferenceLookasideList);
      *(_QWORD *)(v7 + 8 * v6 + 8) = v10;
      memset(v10, 0, 0x2000uLL);
      *(_WORD *)(v7 + 8 * v6) = 0;
      v8 = *(_QWORD *)(v7 + 8 * v6 + 8);
    }
    v9 = *(_WORD *)(v8 + 2LL * v14);
    *(_WORD *)(v8 + 2LL * v14) = v9 + 1;
    if ( !v9 )
      ++*(_WORD *)(v7 + 8 * v6);
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v12 = 0;
  }
}
