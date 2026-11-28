/*
 * XREFs of NtfsCreateRootFcb @ 0x1C01B1DD8
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C01B1C70 (NtfsOpenRootDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReferenceMftView @ 0x1C0134570 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C0161884 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C016AE9C (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C01B204C (NtfsCreateNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  char *v4; // rcx
  _DWORD *v5; // r14
  char **v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rdi
  __int64 NonpagedFcb; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _WORD *v12; // rax
  _QWORD Buffer[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = ExAllocateFromPagedLookasideList(&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x620uLL);
  *v2 = 22546178;
  v4 = (char *)(unsigned int)v2[1];
  LODWORD(v4) = (unsigned int)v4 | 0x400;
  v2[1] = (_DWORD)v4;
  v5 = v2 + 12;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v6 = (char **)(v2 + 78);
  v7 = *(_QWORD *)(a1 + 6328);
  if ( *((_QWORD *)v2 + 39) != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6328) + 36LL));
    }
    if ( *v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v6 + 9);
      v4 = *v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v6 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v6);
    }
    *v6 = *(char **)(a1 + 6328);
  }
  *((_WORD *)v2 + 6) = 0;
  v8 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 42) = 0LL;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v4, v3);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2209F7u);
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
  if ( (_DWORD *)*v11 != v5 )
    __fastfail(3u);
  *v10 = v5;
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
