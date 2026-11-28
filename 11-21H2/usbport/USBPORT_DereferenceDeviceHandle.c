/*
 * XREFs of USBPORT_DereferenceDeviceHandle @ 0x1C0005700
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0001E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORTBUSIF_DerefDeviceHandle @ 0x1C0005670 (USBPORTBUSIF_DerefDeviceHandle.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0014F50 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0018D70 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C002DA30 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C002EA40 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 *     USBPORT_ClearBusContextList @ 0x1C002F748 (USBPORT_ClearBusContextList.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0030128 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A1F4 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003A5D0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003AD20 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RundownHostController @ 0x1C003CDD0 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 */

void __fastcall USBPORT_DereferenceDeviceHandle(__int64 a1, struct _KEVENT *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  __int64 v7; // r14
  KSPIN_LOCK *v10; // rbp
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r13
  __int64 v14; // rdx
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rcx
  char v18; // r14
  char **v19; // r8
  char v20; // di
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v22; // rdx
  _LIST_ENTRY *v23; // rcx
  _LIST_ENTRY *v24; // rcx
  int Blink; // eax

  v5 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = (KSPIN_LOCK *)(v5 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 728134244;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = a3;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( a2->Header.LockNV != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v15 = (char *)&a2[9];
  v16 = *(char **)&a2[9].Header.Lock;
  if ( v16 == (char *)&a2[9] )
  {
LABEL_28:
    Blink = (int)a2[9].Header.WaitListHead.Blink;
    v20 = a5;
    if ( Blink )
      LODWORD(a2[9].Header.WaitListHead.Blink) = Blink - 1;
    v18 = 0;
  }
  else
  {
    while ( 1 )
    {
      v17 = v16 - 32;
      v16 = *(char **)v16;
      if ( *((_QWORD *)v17 + 2) == a3 && *((_DWORD *)v17 + 1) == (_DWORD)v7 )
        break;
      if ( v16 == v15 )
        goto LABEL_28;
    }
    v18 = 1;
    if ( *((char **)v16 + 1) != v17 + 32 )
      goto LABEL_31;
    v19 = (char **)*((_QWORD *)v17 + 5);
    if ( *v19 != v17 + 32 )
      goto LABEL_31;
    *v19 = v16;
    *((_QWORD *)v16 + 1) = v19;
    v20 = v17[48];
    ExFreePoolWithTag(v17, 0x70627375u);
  }
  if ( v20 && _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
    KeSetEvent(a2 + 1, 0, 0);
  if ( *(char **)v15 != v15 || LODWORD(a2[9].Header.WaitListHead.Blink) )
  {
    KeReleaseSpinLock(v10, v13);
    return;
  }
  USBPORT_SetDeviceHandleState(a1, a2, 32LL, 10LL);
  p_Blink = &a2[6].Header.WaitListHead.Blink;
  v22 = a2[6].Header.WaitListHead.Blink;
  if ( (_LIST_ENTRY **)v22->Blink != &a2[6].Header.WaitListHead.Blink
    || (v23 = *(_LIST_ENTRY **)&a2[7].Header.Lock, (_LIST_ENTRY **)v23->Flink != p_Blink) )
  {
LABEL_31:
    __fastfail(3u);
  }
  v23->Flink = v22;
  v22->Blink = v23;
  *(_QWORD *)&a2[7].Header.Lock = (char *)a2 + 160;
  *p_Blink = (_LIST_ENTRY *)p_Blink;
  HIDWORD(a2->Header.WaitListHead.Blink) = 32;
  KeReleaseSpinLock(v10, v13);
  if ( v18 )
  {
    v24 = a2[19].Header.WaitListHead.Blink;
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0x70627375u);
      a2[19].Header.WaitListHead.Blink = 0LL;
    }
    ExFreePoolWithTag(a2, 0x70627375u);
  }
}
