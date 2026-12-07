/*
 * XREFs of ExpressDisableSvm
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities
 *     PciPowerDownDevice
 * Callees:
 *     ExpressDisablePasid
 *     ExpressDisablePri
 *     ExpressSetAtsControl
 *     PciReadDeviceConfig
 */

void __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, char a4)
{
  char v5; // r14
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl
  __int16 v9; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v9 = 0;
  if ( *(_WORD *)(BugCheckParameter1 + 278) && (_BYTE)a2 )
  {
    v7 = (KSPIN_LOCK *)(BugCheckParameter1 + 288);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 288));
    PciReadDeviceConfig(
      *(_QWORD *)(BugCheckParameter1 + 8),
      (unsigned __int8 *)&v9,
      *(unsigned __int16 *)(BugCheckParameter1 + 278) + 6,
      2u);
    ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v9, 0);
    KeReleaseSpinLock(v7, v8);
  }
  if ( v5 )
  {
    ExpressDisablePasid(BugCheckParameter1, a2, a3, a4);
  }
  if ( a4 )
  {
    ExpressDisablePri(BugCheckParameter1);
  }
}
