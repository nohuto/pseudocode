/*
 * XREFs of USBPORT_StopDevice @ 0x1C002A480
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0004B8C (USBPORT_RefRootHubPdo.c)
 *     USBPORT_MpInterrupts @ 0x1C0005020 (USBPORT_MpInterrupts.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0006D50 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     MPf_StopController @ 0x1C0013ABC (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x1C0013C28 (MPf_StopControllerWithInterrupts.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0027428 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C0028110 (USBPORT_FreeControllerCommonBuffers.c)
 *     USBPORT_StopDM_Timer @ 0x1C00321AC (USBPORT_StopDM_Timer.c)
 *     USBPORT_DisableDeviceInterface @ 0x1C0033E1C (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_FlushCachedRegistryKeys @ 0x1C0033F9C (USBPORT_FlushCachedRegistryKeys.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_DeregisterUSB1fdo @ 0x1C003BA2C (USBPORT_DeregisterUSB1fdo.c)
 */

__int64 __fastcall USBPORT_StopDevice(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rsi
  void *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  void *v7; // rdi
  KIRQL v8; // al
  int *v9; // rbx
  int *v10; // rbx
  int v11; // edx
  char v12; // bl
  KIRQL v13; // al
  void *v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  PVOID *v21; // rbx
  __int64 v22; // rdi
  _BYTE *v23; // rbx
  void *v24; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v3 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v3 + 5) )
  {
    v4 = *((_QWORD *)v3 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v3 + 6) & *((_DWORD *)v3 + 8));
    *(_DWORD *)v4 = 1148220531;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  USBPORT_FlushCachedRegistryKeys(DeviceObject);
  v5 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    USBPORT_RootHub_RemoveDevice(DeviceObject, v5);
    USBPORT_DerefRootHubPdo((__int64)DeviceObject, v6, 6);
  }
  USBPORT_AbortAllTransfersAndCloseAllPipes(DeviceObject);
  v7 = DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 584);
  KeReleaseSpinLock((PKSPIN_LOCK)v7 + 584, v8);
  v9 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  Object[0] = v9 + 1102;
  Object[1] = v9 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (DeviceExtension[1324] & 1) != 0 && (DeviceExtension[1328] & 0x10) == 0 )
    MPf_StopControllerWithInterrupts((__int64)DeviceExtension);
  v10 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x4F444648u);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, v10 + 636);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, v10 + 750);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, v10 + 864);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, v10 + 978);
  v11 = *((_DWORD *)DeviceExtension + 331);
  if ( (v11 & 1) != 0 )
  {
    v12 = 1;
    if ( (DeviceExtension[1896] & 4) != 0 && (DeviceExtension[1328] & 1) != 0 )
    {
      USBPORT_MpInterrupts((__int64)DeviceObject, 0);
      v11 = *((_DWORD *)DeviceExtension + 331);
    }
    *((_DWORD *)DeviceExtension + 331) = v11 & 0xFFFFFFFE;
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    if ( (*((_DWORD *)DeviceExtension + 332) & 0x10) != 0 )
    {
      *((_DWORD *)DeviceExtension + 333) |= 2u;
      v12 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v13);
    MPf_StopController((__int64)DeviceExtension, v12);
  }
  USBPORT_StopDM_Timer(DeviceObject);
  if ( (*((_DWORD *)DeviceExtension + 332) & 1) != 0 )
  {
    IoDisconnectInterrupt(*((PKINTERRUPT *)DeviceExtension + 236));
    v14 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v14 + 5) )
    {
      v15 = *((_QWORD *)v14 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v14 + 6) & *((_DWORD *)v14 + 8));
      *(_DWORD *)v15 = 1682132809;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    *((_DWORD *)DeviceExtension + 332) &= ~1u;
    *((_QWORD *)DeviceExtension + 236) = 0LL;
    *((_QWORD *)DeviceExtension + 241) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 470) == -1 )
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 730, 1);
  }
  v16 = *((_DWORD *)DeviceExtension + 332);
  if ( (v16 & 0x800) != 0 )
  {
    *((_DWORD *)DeviceExtension + 332) = v16 & 0xFFFFF7FF;
    USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 76, 1);
    KeWaitForSingleObject(DeviceExtension + 664, Executive, 0, 0, 0LL);
  }
  v17 = (void *)*((_QWORD *)DeviceExtension + 242);
  if ( v17 && (*((_DWORD *)DeviceExtension + 474) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v17, *((unsigned int *)DeviceExtension + 486));
    *((_QWORD *)DeviceExtension + 242) = 0LL;
    *((_DWORD *)DeviceExtension + 486) = 0;
  }
  USBPORT_FreeControllerCommonBuffers((__int64)DeviceObject);
  v18 = *((_QWORD *)DeviceExtension + 268);
  if ( v18 )
  {
    if ( v18 != *((_QWORD *)DeviceExtension + 266) )
      (*(void (**)(void))(*(_QWORD *)(v18 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 268) = 0LL;
  }
  v19 = *((_QWORD *)DeviceExtension + 266);
  if ( v19 )
  {
    (*(void (**)(void))(*(_QWORD *)(v19 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 266) = 0LL;
  }
  v20 = *((_DWORD *)DeviceExtension + 332);
  if ( (v20 & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)DeviceExtension + 145);
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 145);
    *((_DWORD *)DeviceExtension + 332) &= ~8u;
    v20 = *((_DWORD *)DeviceExtension + 332);
  }
  if ( (v20 & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)DeviceExtension + 135), 0x70627375u);
    *((_DWORD *)DeviceExtension + 332) &= ~0x4000u;
    *((_QWORD *)DeviceExtension + 135) = 0LL;
  }
  USBPORT_DisableDeviceInterface(DeviceExtension);
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x200) != 0 )
    USBPORT_DeregisterUSB1fdo(DeviceObject);
  if ( *((_WORD *)DeviceExtension + 688) == 64 )
  {
    (*((void (__fastcall **)(_QWORD))DeviceExtension + 175))(*((_QWORD *)DeviceExtension + 173));
    memset(DeviceExtension + 1376, 0, 0x40uLL);
  }
  v21 = (PVOID *)(DeviceExtension + 992);
  v22 = 2LL;
  do
  {
    if ( *v21 )
    {
      ExFreePoolWithTag(*v21, 0);
      *v21 = 0LL;
    }
    ++v21;
    --v22;
  }
  while ( v22 );
  v23 = DeviceObject->DeviceExtension;
  if ( IoWMIRegistrationControl(DeviceObject, 2u) >= 0 )
    v23[5778] = 0;
  v24 = (void *)*((_QWORD *)DeviceExtension + 189);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0x70627375u);
    *((_QWORD *)DeviceExtension + 189) = 0LL;
  }
  return 0LL;
}
