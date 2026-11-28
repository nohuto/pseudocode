/*
 * XREFs of TxfCreateTxfFcb @ 0x1C0135114
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D2D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSetUpNtfsPtrs @ 0x1C018FF80 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1C002D984 (NtfsFreeEresource.c)
 *     NtfsAllocateEresourcePriv @ 0x1C00349D8 (NtfsAllocateEresourcePriv.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(__int64 a1, volatile signed __int32 *a2, _QWORD *a3, __int16 a4, int a5, int a6)
{
  _WORD *v9; // rbx
  _RTL_AVL_TABLE *v10; // r15
  struct _FAST_MUTEX *v12; // r12
  _WORD **v13; // rax
  PVOID *v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // rax
  PVOID v17; // rax
  char v18; // [rsp+20h] [rbp-58h]
  char v19; // [rsp+21h] [rbp-57h]
  BOOLEAN NewElement[3]; // [rsp+25h] [rbp-53h] BYREF
  _WORD *v21; // [rsp+28h] [rbp-50h]
  PVOID inserted; // [rsp+30h] [rbp-48h]
  _OWORD Buffer[4]; // [rsp+38h] [rbp-40h] BYREF

  v18 = 0;
  Buffer[0] = 0LL;
  inserted = 0LL;
  NewElement[0] = 0;
  v9 = 0LL;
  v21 = 0LL;
  v10 = (_RTL_AVL_TABLE *)(a1 + 6152);
  if ( a6 && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6152)) )
    return 0LL;
  v12 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  v19 = 1;
  *(_QWORD *)&Buffer[0] = *a3;
  BYTE8(Buffer[0]) = 1;
  v13 = (_WORD **)RtlLookupElementGenericTableAvl(v10, Buffer);
  inserted = v13;
  if ( v13 )
  {
    v9 = *v13;
    v21 = v9;
    ++v9[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v9 + 5) + 16LL) + 6256LL));
    v19 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v9 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v9 + 17), 1u);
        v18 = 1;
        if ( !*((_QWORD *)v9 + 6) )
        {
          v17 = ExAllocateFromPagedLookasideList(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v9 + 6) = v17;
          memset(v17, 0, 0x50uLL);
          *(CLFS_LSN *)(*((_QWORD *)v9 + 6) + 40LL) = CLFS_LSN_INVALID_EXT;
        }
      }
    }
  }
  else if ( !a6 )
  {
    if ( a5 )
    {
      v9 = ExAllocateFromPagedLookasideList(&TxfLargeFcbLookasideList);
      v21 = v9;
      memset(v9, 0, 0xF0uLL);
      v9[1] = 240;
      *((_DWORD *)v9 + 1) |= 2u;
      *((_QWORD *)v9 + 6) = v9 + 80;
      *((CLFS_LSN *)v9 + 25) = CLFS_LSN_INVALID_EXT;
      v16 = (_QWORD *)(*((_QWORD *)v9 + 6) + 64LL);
      v16[1] = v16;
      *v16 = v16;
    }
    else
    {
      v9 = ExAllocateFromPagedLookasideList(&TxfFcbLookasideList);
      v21 = v9;
      memset(v9, 0, 0xA0uLL);
      v9[1] = 160;
    }
    *v9 = 1812;
    *((_QWORD *)v9 + 17) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v9 + 1) = *a3;
    v9[8] = 1;
    *((_QWORD *)v9 + 10) = v9 + 36;
    *((_QWORD *)v9 + 9) = v9 + 36;
    *((_QWORD *)v9 + 12) = v9 + 44;
    *((_QWORD *)v9 + 11) = v9 + 44;
    *((_QWORD *)v9 + 14) = v9 + 52;
    *((_QWORD *)v9 + 13) = v9 + 52;
    *((CLFS_LSN *)v9 + 15) = CLFS_LSN_INVALID_EXT;
    BYTE8(Buffer[0]) = 0;
    *(_QWORD *)&Buffer[0] = v9;
    inserted = RtlInsertElementGenericTableAvl(v10, Buffer, 0x10u, NewElement);
    if ( a2 )
    {
      _InterlockedAdd(a2 + 16, 1u);
      _InterlockedAdd(a2 + 8, 1u);
      v9 = v21;
    }
    v14 = (PVOID *)(v9 + 20);
    v15 = *((_QWORD *)v9 + 5);
    if ( v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 32));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v14 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v14);
      v9 = v21;
    }
    *v14 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v9 + 1) |= 0x1000000u;
  }
  if ( v18 )
    ExReleaseResourceLite(*((PERESOURCE *)v9 + 17));
  if ( v19 )
    ExReleaseFastMutexUnsafe(v12);
  return v9;
}
