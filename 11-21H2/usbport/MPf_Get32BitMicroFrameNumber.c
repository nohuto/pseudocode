/*
 * XREFs of MPf_Get32BitMicroFrameNumber @ 0x1C0026214
 * Callers:
 *     USBPORTBUSIF_UsbdBusQueryBusTimeEx @ 0x1C002F1A0 (USBPORTBUSIF_UsbdBusQueryBusTimeEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_Get32BitMicroFrameNumber(__int64 a1)
{
  unsigned int v1; // ebx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // r14
  KIRQL v5; // dl
  KSPIN_LOCK *v6; // rcx

  v1 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 920LL) )
  {
    v3 = (KSPIN_LOCK *)(a1 + 4696);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      v1 = -1;
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x46) != 0 )
        v1 = -1;
      else
        v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 920LL))(*(_QWORD *)(a1 + 1088));
    }
    KeReleaseSpinLock(v3, v4);
  }
  return v1;
}
