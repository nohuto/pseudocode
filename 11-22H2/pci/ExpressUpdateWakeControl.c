/*
 * XREFs of ExpressUpdateWakeControl @ 0x1C001CC8C
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x1C001CE40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C001CF90 (PciDevice_WaitWake.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressUpdateWakeControl(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  KIRQL v5; // si
  void (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL);
  v5 = KeAcquireSpinLockRaiseToDpc(&ExpressWakeControlLock);
  if ( a2 )
  {
    if ( ++ExpressDevicesEnabledForWake == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
      if ( v6 )
      {
        LOBYTE(v4) = 1;
LABEL_8:
        v6(*(_QWORD *)(v3 + 8), v4);
      }
    }
  }
  else if ( !--ExpressDevicesEnabledForWake )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( v6 )
    {
      v4 = 0LL;
      goto LABEL_8;
    }
  }
  KeReleaseSpinLock(&ExpressWakeControlLock, v5);
}
