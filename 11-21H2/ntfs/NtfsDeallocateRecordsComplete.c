/*
 * XREFs of NtfsDeallocateRecordsComplete @ 0x1C013FDF4
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 */

void __fastcall NtfsDeallocateRecordsComplete(_QWORD *a1)
{
  _QWORD **v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v2 = (_QWORD **)(a1 + 20);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    v4 = v3 - 2;
    NtfsAcquireExclusiveScbEx(a1, v3[2], 4);
    v5 = *(v3 - 2);
    if ( *(_QWORD **)(*v4 + 8LL) != v4 )
      goto LABEL_12;
    v6 = (_QWORD *)v4[1];
    if ( (_QWORD *)*v6 != v4 )
      goto LABEL_12;
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    v7 = v4[4];
    v8 = *(_DWORD *)(v7 + 620);
    if ( *(_DWORD *)(v7 + 616) > v8 )
    {
      *(_DWORD *)(v7 + 616) = v8;
      v7 = v4[4];
    }
    *(_DWORD *)(v7 + 620) = -1;
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4[4] + 176LL), 0);
    v9 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v10 = (_QWORD *)v3[1], (_QWORD *)*v10 != v3) )
LABEL_12:
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    if ( *((_DWORD *)v4 + 10) == 32 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v3 - 2);
    else
      ExFreePoolWithTag(v3 - 2, 0);
  }
}
