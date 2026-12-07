/*
 * XREFs of PciEarlyRestoreExecuteRestore
 * Callers:
 *     PciDebugDevicePowerCallback
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage
 *     memset
 *     PciConnectDevice
 *     PciDisconnectDevice
 *     PciIsSameResource
 *     PciReadDeviceConfig
 *     PciRestoreDeviceRegisters
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  bool v2; // di
  __int64 result; // rax
  unsigned __int8 v4[16]; // [rsp+20h] [rbp-158h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v5[13]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v4 = 0;
  memset(v5, 0, sizeof(v5));
  v2 = 0;
  PciReadDeviceConfig(a1, v4, 4u, 2u);
  if ( (*(_BYTE *)(a1 + 1080) & 4) != 0 )
  {
    v2 = (v4[0] & 4) == 0;
  }
  if ( (*(int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v5) >= 0
    && PciIsSameResource(*(_BYTE *)(a1 + 48), v5, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224)) )
  {
    if ( v2 )
    {
      *(_DWORD *)(a1 + 1416) |= 0x40u;
      *(_WORD *)v4 |= 4u;
      PciWriteDeviceConfig(a1, v4, 4u, 2u);
    }
    return 0LL;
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
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000000000uLL);
      }
      return 0LL;
    }
  }
  return result;
}
