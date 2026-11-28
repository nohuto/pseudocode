/*
 * XREFs of ExpressEnableSvm @ 0x1C0027E8C
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002F3C (PciPowerUpDevice.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C0076C00 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressDisablePasid @ 0x1C0027BA0 (ExpressDisablePasid.c)
 *     ExpressEnablePri @ 0x1C0027DA8 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C0028190 (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x1C0028240 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, char a2, char a3, char a4)
{
  KSPIN_LOCK *v4; // rsi
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  KIRQL v12; // r12
  int v13; // eax
  __int16 v15; // [rsp+60h] [rbp+18h] BYREF

  v4 = (KSPIN_LOCK *)(BugCheckParameter1 + 288);
  v15 = 0;
  v9 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 288));
  v13 = *(unsigned __int16 *)(BugCheckParameter1 + 278);
  if ( (_WORD)v13 )
  {
    PciReadDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v15, v13 + 6, 2u);
    if ( v15 < 0 )
      ExpressSetAtsControl(BugCheckParameter1, &v15, 0LL);
  }
  if ( !a3 || (LOBYTE(v10) = 1, v9 = ExpressSetPasidControl(BugCheckParameter1, v10), v9 >= 0) )
  {
    if ( a2 )
    {
      LOBYTE(v11) = 1;
      ExpressSetAtsControl(BugCheckParameter1, &v15, v11);
    }
    if ( a4 )
    {
      v9 = ExpressEnablePri(BugCheckParameter1);
      if ( v9 < 0 )
      {
        ExpressSetAtsControl(BugCheckParameter1, &v15, 0LL);
        ExpressDisablePasid(BugCheckParameter1);
      }
    }
  }
  KeReleaseSpinLock(v4, v12);
  return (unsigned int)v9;
}
