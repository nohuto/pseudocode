/*
 * XREFs of PciPowerDownDeviceByPolicy @ 0x1C0008384
 * Callers:
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciKsrRecoveryCallback @ 0x1C00275E8 (PciKsrRecoveryCallback.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C0008428 (PciCanDisableDeviceForPowerDown.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0020088 (ExpressCheckForPendingTransactions.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0020A68 (ExpressWaitForPendingTransactions.c)
 */

__int64 __fastcall PciPowerDownDeviceByPolicy(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int CanDisableDeviceForPowerDown; // eax
  int v8; // edi
  bool v9; // zf
  unsigned int v11; // r8d
  unsigned __int8 v12[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_WORD *)v12 = 0;
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown();
  v8 = CanDisableDeviceForPowerDown;
  if ( CanDisableDeviceForPowerDown == 2 )
  {
    PciDisableInterrupts((_BYTE *)a1);
    return 0LL;
  }
  if ( CanDisableDeviceForPowerDown == 3 )
    return 0LL;
  PciDisableInterrupts((_BYTE *)a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 200) )
    goto LABEL_4;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions(*(_QWORD *)(a1 + 200));
    goto LABEL_4;
  }
  if ( PciSystemPrepareRebootForRecovery
    || !a4
    || !(unsigned __int8)ExpressCheckForPendingTransactions(*(_QWORD *)(a1 + 200)) )
  {
LABEL_4:
    if ( !v8 )
    {
      v9 = PciSystemPrepareRebootForRecovery == 0;
      *(_DWORD *)(a1 + 1108) = 0;
      if ( v9 )
      {
        PciSetHardwarePowerStateDispatch(a1, a2);
      }
      else if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x36u) )
      {
        PciReadDeviceConfig(a1, v12, *(unsigned __int8 *)(a1 + 51) + 4, 2u);
        v11 = *(unsigned __int8 *)(a1 + 51) + 4;
        *(_WORD *)v12 &= 0xFFFCu;
        PciWriteDeviceConfig(a1, v12, v11, 2u);
      }
    }
    return 0LL;
  }
  if ( !v8 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x40000000uLL);
  *(_QWORD *)(a1 + 1128) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1283) = 0;
  KeSetTimer((PKTIMER)(a1 + 1152), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1216));
  return 259LL;
}
