/*
 * XREFs of ExpressEnableSvm
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities
 *     PciPowerUpDevice
 * Callees:
 *     ExpressDisablePasid
 *     ExpressEnablePri
 *     ExpressSetAtsControl
 *     ExpressSetPasidControl
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, char a2, char a3, char a4)
{
  KSPIN_LOCK *v4; // rsi
  int v9; // edi
  __int64 v10; // r8
  char v11; // r9
  KIRQL v12; // r12
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r9
  __int16 v18; // [rsp+60h] [rbp+18h] BYREF

  v4 = (KSPIN_LOCK *)(BugCheckParameter1 + 288);
  v18 = 0;
  v9 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 288));
  v13 = *(unsigned __int16 *)(BugCheckParameter1 + 278);
  if ( (_WORD)v13 )
  {
    PciReadDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v18, v13 + 6, 2u);
    if ( v18 < 0 )
    {
      ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v18, 0);
    }
  }
  if ( !a3 || (v9 = ExpressSetPasidControl(BugCheckParameter1, 1, v10, v11), v9 >= 0) )
  {
    if ( a2 )
    {
      ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v18, 1u);
    }
    if ( a4 )
    {
      v9 = ExpressEnablePri(BugCheckParameter1);
      if ( v9 < 0 )
      {
        ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v18, 0);
        ExpressDisablePasid(BugCheckParameter1, v14, v15, v16);
      }
    }
  }
  KeReleaseSpinLock(v4, v12);
  return (unsigned int)v9;
}
