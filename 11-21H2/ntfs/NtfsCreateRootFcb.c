/*
 * XREFs of NtfsCreateRootFcb @ 0x1C018FDB8
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C018FC50 (NtfsOpenRootDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReferenceMftView @ 0x1C0127F8C (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C014FE20 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01581DC (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0190024 (NtfsCreateNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  _DWORD *v4; // r14
  char **v5; // rsi
  __int64 v6; // rax
  char *v7; // rcx
  _QWORD *v8; // rsi
  __int64 NonpagedFcb; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _WORD *v12; // rax
  _QWORD Buffer[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x620uLL);
  *v2 = 22546178;
  v2[1] |= 0x400u;
  v4 = v2 + 12;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v5 = (char **)(v2 + 78);
  v6 = *((_QWORD *)v2 + 39);
  v7 = *(char **)(a1 + 6312);
  if ( (char *)v6 != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6312) + 36LL));
      v6 = *((_QWORD *)v2 + 39);
    }
    if ( v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 36));
      v7 = *v5;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v5 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v5);
    }
    *v5 = *(char **)(a1 + 6312);
  }
  *((_WORD *)v2 + 6) = 0;
  v8 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 42) = 0LL;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v7, v3);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2209F6u);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 224) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1344), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 240) = v2 + 330;
  v2[330] = 14157579;
  v10 = v2 + 344;
  v11 = (_QWORD *)*((_QWORD *)v2 + 7);
  if ( (_DWORD *)*v11 != v4 )
    __fastfail(3u);
  *v10 = v4;
  *((_QWORD *)v2 + 173) = v11;
  *v11 = v10;
  *((_QWORD *)v2 + 7) = v10;
  *((_QWORD *)v2 + 171) = v2;
  *((_QWORD *)v2 + 189) = v2 + 366;
  *((_QWORD *)v2 + 183) = *v8;
  *((_BYTE *)v2 + 1528) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 189) + 65LL) = 3;
  v12 = (_WORD *)(*((_QWORD *)v2 + 189) + 66LL);
  *((_QWORD *)v2 + 175) = v12;
  v2[348] = 131074;
  *v12 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 189) + 65LL) |= 3u;
  *((_QWORD *)v2 + 181) = v2 + 360;
  *((_QWORD *)v2 + 180) = v2 + 360;
  *((_QWORD *)v2 + 167) = v2 + 332;
  *((_QWORD *)v2 + 166) = v2 + 332;
  return v2;
}
