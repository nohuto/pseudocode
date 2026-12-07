/*
 * XREFs of RaidAdapterWmiDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidFreeDeferredItem
 *     StorPortGetLogicalUnit
 */

PSLIST_ENTRY __fastcall RaidAdapterWmiDeferredRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  _DEVICE_OBJECT *v6; // rbx
  _DWORD *LogicalUnit; // rax
  _DWORD *Pool; // rax
  _DWORD *v9; // rbp

  v4 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  LOBYTE(a2) = *(_BYTE *)(a2 + 32);
  if ( (_BYTE)a2 == 0xFF )
  {
    v6 = (_DEVICE_OBJECT *)(a1 & -(__int64)((*(_BYTE *)(v4 + 104) & 4) != 0));
  }
  else
  {
    LOBYTE(a4) = *(_BYTE *)(v5 + 34);
    LOBYTE(a3) = *(_BYTE *)(v5 + 33);
    LogicalUnit = StorPortGetLogicalUnit(*(_QWORD *)(a1 + 64), a2, a3, a4);
    if ( !LogicalUnit || (LogicalUnit[112] & 0x10) == 0 )
    {
      return RaidFreeDeferredItem((_SLIST_HEADER *)(v4 + 1328), v5);
    }
    v6 = (_DEVICE_OBJECT *)*((_QWORD *)LogicalUnit + 1);
  }
  if ( v6 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, *(unsigned int *)(v5 + 40), 0x4D576152u, *(void **)(v4 + 8));
    v9 = Pool;
    if ( Pool )
    {
      memmove(Pool, (const void *)(v5 + 40), *(unsigned int *)(v5 + 40));
      v9[1] = IoWMIDeviceObjectToProviderId(v6);
      *((_QWORD *)v9 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( IoWMIWriteEvent(v9) < 0 )
      {
        ExFreePoolWithTag(v9, 'MWaR');
      }
    }
  }
  return RaidFreeDeferredItem((_SLIST_HEADER *)(v4 + 1328), v5);
}
