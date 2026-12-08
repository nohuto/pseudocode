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

PSLIST_ENTRY __fastcall RaidAdapterWmiDeferredRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  _DEVICE_OBJECT *v5; // rbx
  _DWORD *LogicalUnit; // rax
  _DWORD *Pool; // rax
  _DWORD *v8; // rbp

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a2;
  LOBYTE(a2) = *(_BYTE *)(a2 + 32);
  if ( (_BYTE)a2 == 0xFF )
  {
    v5 = (_DEVICE_OBJECT *)(a1 & -(__int64)((*(_BYTE *)(v3 + 104) & 4) != 0));
  }
  else
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 33);
    LogicalUnit = StorPortGetLogicalUnit(*(_QWORD *)(a1 + 64), a2, a3);
    if ( !LogicalUnit || (LogicalUnit[112] & 0x10) == 0 )
    {
      return RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 1328), v4);
    }
    v5 = (_DEVICE_OBJECT *)*((_QWORD *)LogicalUnit + 1);
  }
  if ( v5 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, *(unsigned int *)(v4 + 40), 0x4D576152u, *(void **)(v3 + 8));
    v8 = Pool;
    if ( Pool )
    {
      memmove(Pool, (const void *)(v4 + 40), *(unsigned int *)(v4 + 40));
      v8[1] = IoWMIDeviceObjectToProviderId(v5);
      *((_QWORD *)v8 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( IoWMIWriteEvent(v8) < 0 )
      {
        ExFreePoolWithTag(v8, 'MWaR');
      }
    }
  }
  return RaidFreeDeferredItem((_SLIST_HEADER *)(v3 + 1328), v4);
}
