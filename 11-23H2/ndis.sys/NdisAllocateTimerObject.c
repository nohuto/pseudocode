/*
 * XREFs of NdisAllocateTimerObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisAllocateTimerObject(
        NDIS_HANDLE NdisHandle,
        PNDIS_TIMER_CHARACTERISTICS TimerCharacteristics,
        PNDIS_HANDLE pTimerObject)
{
  NDIS_STATUS v3; // edi
  char *Pool2; // rax
  char *v8; // rbx
  _KTIMER *v9; // rcx
  void *FunctionContext; // rax
  _KDPC *v11; // rcx
  KIRQL v12; // al
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v14; // rcx

  v3 = 0;
  *pTimerObject = 0LL;
  if ( TimerCharacteristics->Header.Type != 0x97 || TimerCharacteristics->Header.Size < 0x18u )
  {
    return -1073676283;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD0uLL, TimerCharacteristics->AllocationTag);
  v8 = Pool2;
  if ( !Pool2 )
  {
    return -1073741670;
  }
  *((_QWORD *)Pool2 + 3) = NdisHandle;
  v9 = (_KTIMER *)(Pool2 + 32);
  *((_DWORD *)Pool2 + 40) = TimerCharacteristics->AllocationTag;
  *((_QWORD *)Pool2 + 21) = TimerCharacteristics->TimerFunction;
  FunctionContext = TimerCharacteristics->FunctionContext;
  *((_QWORD *)v8 + 23) = FunctionContext;
  *((_QWORD *)v8 + 22) = FunctionContext;
  KeInitializeTimer(v9);
  v11 = (_KDPC *)(v8 + 96);
  if ( *(_BYTE *)NdisHandle == 17 )
  {
    *((_QWORD *)v8 + 24) = NdisHandle;
    KeInitializeDpc(v11, ndisMTimerObjectDpc, v8);
  }
  else
  {
    KeInitializeDpc(v11, (PKDEFERRED_ROUTINE)TimerCharacteristics->TimerFunction, TimerCharacteristics->FunctionContext);
    KeSetImportanceDpc((PRKDPC)(v8 + 96), LowImportance);
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalTimerListLock);
  Flink = ndisGlobalTimerList.Flink;
  v14 = (_LIST_ENTRY *)(v8 + 8);
  if ( ndisGlobalTimerList.Flink->Blink != &ndisGlobalTimerList )
  {
    __fastfail(3u);
  }
  v14->Flink = ndisGlobalTimerList.Flink;
  *((_QWORD *)v8 + 2) = &ndisGlobalTimerList;
  Flink->Blink = v14;
  ndisGlobalTimerList.Flink = (_LIST_ENTRY *)(v8 + 8);
  KeReleaseSpinLock(&ndisGlobalTimerListLock, v12);
  *pTimerObject = v8;
  return v3;
}
