/*
 * XREFs of PciDestroyDevice @ 0x1C001E068
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C002032C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C0020360 (ExpressDestroyPort.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x1C002932C (PciD3ColdAuxPowerAndTimingDeviceInfoUnlink.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C00679A4 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C0068C04 (PciDebugDevicePowerCallbackDeregister.c)
 *     PciCfgDestroyRecord @ 0x1C0069F98 (PciCfgDestroyRecord.c)
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x1C006C254 (PciSynchronizedUnlinkDeviceFromParent.c)
 *     PciUsb4UnregisterDriverCallback @ 0x1C006C294 (PciUsb4UnregisterDriverCallback.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C006C300 (ExpressBridgeRequestAriEnable.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C006D21C (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciFpbPdoDestroyNode @ 0x1C006EB00 (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  void (__fastcall *v12)(_QWORD); // rax
  struct _IO_WORKITEM *v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1668);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
    PciFpbPdoDestroyNode(a1 + 1616);
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v4 = *(void **)(a1 + 936);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      *(_QWORD *)(a1 + 936) = 0LL;
    }
    v5 = *(void **)(a1 + 944);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0x42696350u);
      *(_QWORD *)(a1 + 944) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
    v7 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v7 + 24) == a1 )
      *(_QWORD *)(v7 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  if ( *(_QWORD *)(a1 + 1944) )
    PciUsb4UnregisterDriverCallback(a1);
  v10 = *(_DWORD **)(a1 + 200);
  if ( v10 )
  {
    if ( (unsigned int)(*v10 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 200));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v10);
    ExpressDestroyPort(v10);
  }
  v11 = *(_QWORD *)(a1 + 192);
  if ( v11 )
    ExpressDestroyCompatibilityPort(v11, v8, v9);
  if ( (*(_DWORD *)(a1 + 1408) & 0x400000LL) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 936LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v12 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 1296));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 1904));
  PciCfgDestroyRecord(a1);
  v13 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v13);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 1888));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
