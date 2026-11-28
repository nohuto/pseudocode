/*
 * XREFs of IPSecServiceWorkItems @ 0x1C026CCC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017CDB0 (WfpFreeToNPagedLookAsideList.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C02230C0, &LockHandle);
    if ( (__int64 *)qword_1C02230C8 == &qword_1C02230C8 )
    {
      dword_1C02230DC = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_1C02230D0;
      if ( *(__int64 **)qword_1C02230D0 != &qword_1C02230C8
        || (v4 = *(_QWORD **)(qword_1C02230D0 + 8), *v4 != qword_1C02230D0) )
      {
        __fastfail(3u);
      }
      qword_1C02230D0 = *(_QWORD *)(qword_1C02230D0 + 8);
      *v4 = &qword_1C02230C8;
      --dword_1C02230D8;
      v7 = v2;
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_1C02248C4);
    v2 = v7;
  }
}
