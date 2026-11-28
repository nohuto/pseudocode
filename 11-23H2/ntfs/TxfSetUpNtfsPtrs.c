/*
 * XREFs of TxfSetUpNtfsPtrs @ 0x1C018FF80
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E098 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMoveAttrInternal @ 0x1C0279EB8 (TxfMoveAttrInternal.c)
 * Callees:
 *     TxfCreateTxfFcb @ 0x1C0135114 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfScb @ 0x1C01900F0 (TxfCreateTxfScb.c)
 */

void __fastcall TxfSetUpNtfsPtrs(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  volatile signed __int32 **v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( !*(_QWORD *)(a1 + 512) )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v7 = (volatile signed __int32 **)(v6 + 312);
    if ( !*(_QWORD *)(v6 + 320) )
      *(_QWORD *)(v6 + 320) = TxfCreateTxfFcb(
                                *(_QWORD *)(v6 + 96),
                                *v7,
                                (_QWORD *)(v6 + 8),
                                *(_WORD *)(v6 + 4) & 0x400,
                                0,
                                a3);
    v8 = *(_QWORD *)(v6 + 320);
    if ( v8 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
      if ( !*v7 )
      {
        v10 = *(_QWORD *)(v8 + 40);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 40) + 36LL));
          if ( *v7 )
          {
            _InterlockedDecrement(*v7 + 9);
            if ( _InterlockedExchangeAdd(*v7 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb((char *)*v7);
          }
          *v7 = *(volatile signed __int32 **)(v8 + 40);
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 512) = a2;
        ++*(_DWORD *)(a2 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
        *(_QWORD *)(a1 + 512) = TxfCreateTxfScb(*(_QWORD *)(a1 + 184), v8, *(unsigned int *)(a1 + 248), a1 + 256, a3, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
      }
      if ( *(_DWORD *)(a1 + 248) == 128 )
      {
        v9 = *(_QWORD *)(a1 + 512);
        if ( v9 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x100) != 0 )
            *(_DWORD *)(v9 + 24) |= 1u;
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 512) + 24LL) & 6) != 0 )
            *(_DWORD *)(a1 + 496) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    }
  }
}
