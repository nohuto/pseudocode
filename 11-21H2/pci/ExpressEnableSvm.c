/*
 * XREFs of ExpressEnableSvm @ 0x1C0025620
 * Callers:
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C00725C0 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressDisablePasid @ 0x1C0025354 (ExpressDisablePasid.c)
 *     ExpressEnablePri @ 0x1C002553C (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C002590C (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x1C00259BC (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, char a2)
{
  KSPIN_LOCK *v2; // rbp
  int v5; // edi
  KIRQL v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int16 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(BugCheckParameter1 + 288);
  v10 = 0;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 288));
  PciReadDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v10,
    *(unsigned __int16 *)(BugCheckParameter1 + 278) + 6,
    2u);
  if ( v10 < 0 )
    ExpressSetAtsControl(BugCheckParameter1, &v10, 0LL);
  if ( a2 || (LOBYTE(v7) = 1, v5 = ExpressSetPasidControl(BugCheckParameter1, v7), v5 >= 0) )
  {
    LOBYTE(v8) = 1;
    ExpressSetAtsControl(BugCheckParameter1, &v10, v8);
    if ( !a2 )
    {
      v5 = ExpressEnablePri(BugCheckParameter1);
      if ( v5 < 0 )
      {
        ExpressSetAtsControl(BugCheckParameter1, &v10, 0LL);
        ExpressDisablePasid(BugCheckParameter1);
      }
    }
  }
  KeReleaseSpinLock(v2, v6);
  return (unsigned int)v5;
}
