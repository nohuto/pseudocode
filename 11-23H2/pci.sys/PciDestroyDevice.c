/*
 * XREFs of PciDestroyDevice
 * Callers:
 *     PciBus_Remove
 *     PciDevice_Remove
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressBridgeRequestAriEnable
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressRemoveIntegratedPortFromRootComplex
 *     PciCfgDestroyRecord
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink
 *     PciDebugDevicePowerCallbackDeregister
 *     PciFpbPdoDestroyNode
 *     PciSynchronizedUnlinkDeviceFromParent
 *     PciUsb4UnregisterDriverCallback
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  _QWORD *v7; // rcx
  void (__fastcall *v8)(_QWORD); // rax
  _IO_WORKITEM *v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1668);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1616);
  }
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 208);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v5 + 24) == a1 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  if ( *(_QWORD *)(a1 + 1944) )
  {
    PciUsb4UnregisterDriverCallback((UNICODE_STRING *)a1);
  }
  v6 = *(_DWORD **)(a1 + 200);
  if ( v6 )
  {
    if ( (unsigned int)(*v6 - 9) <= 1 )
    {
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 200));
    }
    ExpressBridgeUnregisterDeviceForAspmCallbacks((__int64)v6);
    ExpressDestroyPort(v6);
  }
  v7 = *(_QWORD **)(a1 + 192);
  if ( v7 )
  {
    ExpressDestroyCompatibilityPort(v7);
  }
  if ( (*(_DWORD *)(a1 + 1408) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 992LL), 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v8 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v8 )
  {
    v8(*(_QWORD *)(a1 + 1296));
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 1904));
  PciCfgDestroyRecord(a1);
  v9 = *(_IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v9);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 1888));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
