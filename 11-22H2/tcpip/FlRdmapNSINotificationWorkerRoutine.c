/*
 * XREFs of FlRdmapNSINotificationWorkerRoutine @ 0x1C01C4250
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C41E8 (FlRdmapLogInterfaceEvent.c)
 */

void __fastcall FlRdmapNSINotificationWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  char v4; // al
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // r15
  int v7; // ecx
  char v8; // al
  char v9; // dl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF
  char v12; // [rsp+B8h] [rbp+38h] BYREF
  int v13; // [rsp+C0h] [rbp+40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v11, 0, sizeof(v11));
  v3 = *((_QWORD *)Context + 4);
  v12 = 0;
  v4 = RoReferenceEx((volatile signed __int32 *)(v3 + 232));
  v5 = (KSPIN_LOCK *)(Context + 40);
  if ( !v4 )
  {
    KeAcquireInStackQueuedSpinLock(v5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
    *((_DWORD *)Context + 40) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_21;
  }
  v6 = *(_QWORD *)(v3 + 224);
  v13 = *((_DWORD *)Context + 238);
  v11[0] = *(_QWORD *)v6;
  v11[2] = &v13;
  v11[5] = &v12;
  LODWORD(v11[7]) = *((_DWORD *)Context + 248);
  LOWORD(v11[1]) = 0;
  LODWORD(v11[3]) = 4;
  LODWORD(v11[4]) = 1;
  v11[6] = 1LL;
  KeAcquireInStackQueuedSpinLock(v5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  while ( 1 )
  {
    v7 = *((_DWORD *)Context + 40);
    if ( (v7 & 2) == 0 || (v8 = 1, (*((_DWORD *)Context + 39) & 6) != 0) )
      v8 = 0;
    v12 = v8;
    if ( (v7 & 8) == 0 )
      break;
    HIDWORD(v11[1]) = 1;
    *((_DWORD *)Context + 40) = v7 & 0xFFFFFFF7;
    v9 = 9;
LABEL_16:
    FlRdmapLogInterfaceEvent(Context, v9, 0);
    *((_DWORD *)Context + 40) &= ~0x20u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v11);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
  }
  if ( (v7 & 0x10) != 0 )
  {
    HIDWORD(v11[1]) = 2;
    *((_DWORD *)Context + 40) = v7 & 0xFFFFFFEF;
    v9 = 10;
    goto LABEL_16;
  }
  if ( (v7 & 0x20) != 0 )
  {
    HIDWORD(v11[1]) = 0;
    v9 = 11;
    goto LABEL_16;
  }
  *((_DWORD *)Context + 40) = v7 & 0xFFFFFFFB;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 232), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(v3 + 224) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v6 + 16));
  }
LABEL_21:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(Context);
}
