/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x1C014BB34
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfRmcb @ 0x1C01A8494 (TxfCreateTxfRmcb.c)
 */

__int64 __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, _QWORD *a2, char a3)
{
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  __int128 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+10h]

  Buffer = 0LL;
  *(_QWORD *)&Buffer = *a2;
  BYTE8(Buffer) = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6320LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5824LL), &Buffer);
  v12 = v6;
  if ( v6 )
  {
    v7 = _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64));
    v8 = *v12;
    if ( v7 > 1 )
    {
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 != v8 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v12 + 36));
          v9 = *(_QWORD *)(a1 + 312);
        }
        if ( v9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 312) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 312));
        }
        *(_QWORD *)(a1 + 312) = *v12;
        v8 = *v12;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5824LL), v12);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 6312LL) = *(_QWORD *)(a1 + 312);
    *(_DWORD *)(*(_QWORD *)(a1 + 312) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6320LL));
  result = *(_QWORD *)(a1 + 312);
  if ( result )
  {
    if ( !a3 )
      *(_DWORD *)(result + 128) |= 1u;
  }
  return result;
}
