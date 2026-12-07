/*
 * XREFs of NtfsCreateRootFcb
 * Callers:
 *     NtfsOpenRootDirectory
 * Callees:
 *     memset
 *     NtfsCreateNonpagedFcb
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsReferenceMftView
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // r14
  char **v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _WORD *NonpagedFcb; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _WORD *v11; // rax
  _QWORD Buffer[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = ExAllocateFromPagedLookasideList(&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x620uLL);
  *v2 = 23070466;
  v3 = (unsigned int)v2[1];
  LODWORD(v3) = v3 | 0x400;
  v2[1] = v3;
  v4 = v2 + 12;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v5 = (char **)(v2 + 80);
  v6 = *(_QWORD *)(a1 + 6328);
  if ( *((_QWORD *)v2 + 40) != v6 )
  {
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6328) + 36LL));
    }
    if ( *v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v5 + 9);
      v3 = (__int64)*v5;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v5 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*v5);
      }
    }
    *v5 = *(char **)(a1 + 6328);
  }
  *((_WORD *)v2 + 6) = 0;
  v7 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 43) = 0LL;
  NonpagedFcb = NtfsCreateNonpagedFcb(v3, 1);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2209F7u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  *((_BYTE *)v2 + 232) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  Buffer[0] = *v7;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1344), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 240) = v2 + 330;
  v2[330] = 14157579;
  v9 = v2 + 344;
  v10 = (_QWORD *)*((_QWORD *)v2 + 7);
  if ( (_DWORD *)*v10 != v4 )
  {
    __fastfail(3u);
  }
  *v9 = v4;
  *((_QWORD *)v2 + 173) = v10;
  *v10 = v9;
  *((_QWORD *)v2 + 7) = v9;
  *((_QWORD *)v2 + 171) = v2;
  *((_QWORD *)v2 + 189) = v2 + 366;
  *((_QWORD *)v2 + 183) = *v7;
  *((_BYTE *)v2 + 1528) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 189) + 65LL) = 3;
  v11 = (_WORD *)(*((_QWORD *)v2 + 189) + 66LL);
  *((_QWORD *)v2 + 175) = v11;
  v2[348] = 131074;
  *v11 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 189) + 65LL) |= 3u;
  *((_QWORD *)v2 + 181) = v2 + 360;
  *((_QWORD *)v2 + 180) = v2 + 360;
  *((_QWORD *)v2 + 167) = v2 + 332;
  *((_QWORD *)v2 + 166) = v2 + 332;
  return v2;
}
