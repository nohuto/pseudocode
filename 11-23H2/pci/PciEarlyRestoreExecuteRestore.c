/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C0016074
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C0015B70 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0015CA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0015E9C (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciIsSameResource @ 0x1C001BAA0 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  bool v2; // di
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned __int8 v5[16]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v6[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v5 = 0;
  memset(v6, 0, 0x104uLL);
  v2 = 0;
  PciReadDeviceConfig(a1, v5, 4u, 2u);
  if ( (*(_BYTE *)(a1 + 1080) & 4) != 0 )
    v2 = (v5[0] & 4) == 0;
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v6) >= 0 )
  {
    LOBYTE(v3) = *(_BYTE *)(a1 + 48);
    if ( (unsigned __int8)PciIsSameResource(v3, v6, a1 + 224) )
    {
      if ( v2 )
      {
        *(_DWORD *)(a1 + 1416) |= 0x40u;
        *(_WORD *)v5 |= 4u;
        PciWriteDeviceConfig(a1, v5, 4u, 2u);
      }
      return 0LL;
    }
  }
  *(_DWORD *)(a1 + 1416) |= 0x20u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 16LL))(a1, a1 + 224);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1080);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() && (*(_DWORD *)(a1 + 1668) & 1) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000000000uLL);
      return 0LL;
    }
  }
  return result;
}
