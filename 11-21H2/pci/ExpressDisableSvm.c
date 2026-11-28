/*
 * XREFs of ExpressDisableSvm @ 0x1C0025494
 * Callers:
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C0072530 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressDisablePasid @ 0x1C0025354 (ExpressDisablePasid.c)
 *     ExpressDisablePri @ 0x1C0025398 (ExpressDisablePri.c)
 *     ExpressSetAtsControl @ 0x1C002590C (ExpressSetAtsControl.c)
 */

void __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, char a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v5; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(BugCheckParameter1 + 288);
  v8 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 288));
  PciReadDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v8,
    *(unsigned __int16 *)(BugCheckParameter1 + 278) + 6,
    2u);
  ExpressSetAtsControl(BugCheckParameter1, &v8, 0LL);
  KeReleaseSpinLock(v2, v5);
  if ( !a2 )
  {
    ExpressDisablePasid(BugCheckParameter1);
    ExpressDisablePri(BugCheckParameter1, v6, v7);
  }
}
