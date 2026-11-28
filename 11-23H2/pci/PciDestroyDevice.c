/*
 * XREFs of PciDestroyDevice @ 0x1C001EE08
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C002247C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C00224B0 (ExpressDestroyPort.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x1C002C9F0 (PciD3ColdAuxPowerAndTimingDeviceInfoUnlink.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0065D98 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C0069E50 (PciDebugDevicePowerCallbackDeregister.c)
 *     PciCfgDestroyRecord @ 0x1C006B3B8 (PciCfgDestroyRecord.c)
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x1C006DDB0 (PciSynchronizedUnlinkDeviceFromParent.c)
 *     PciUsb4UnregisterDriverCallback @ 0x1C006DDF0 (PciUsb4UnregisterDriverCallback.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C006E3D0 (ExpressBridgeRequestAriEnable.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C0070714 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciFpbPdoDestroyNode @ 0x1C0072568 (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  void (__fastcall *v10)(_QWORD); // rax
  struct _IO_WORKITEM *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1668);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
    PciFpbPdoDestroyNode(a1 + 1616);
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 208);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v5 + 24) == a1 )
      *(_QWORD *)(v5 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  if ( *(_QWORD *)(a1 + 1944) )
    PciUsb4UnregisterDriverCallback(a1);
  v8 = *(_DWORD **)(a1 + 200);
  if ( v8 )
  {
    if ( (unsigned int)(*v8 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 200));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v8);
    ExpressDestroyPort(v8);
  }
  v9 = *(_QWORD *)(a1 + 192);
  if ( v9 )
    ExpressDestroyCompatibilityPort(v9, v6, v7);
  if ( (*(_DWORD *)(a1 + 1408) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 992LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v10 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v10 )
    v10(*(_QWORD *)(a1 + 1296));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 1904));
  PciCfgDestroyRecord(a1);
  v11 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v11);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 1888));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
