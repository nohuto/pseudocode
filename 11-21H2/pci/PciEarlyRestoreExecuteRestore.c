/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C0017030
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C0016B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciIsSameResource @ 0x1C001BE14 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int8 v7[16]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v7 = 0;
  memset(v8, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v7, 4u, 2u);
  v2 = *(_WORD *)(a1 + 1080);
  v3 = a1 + 224;
  v4 = _bittest16(&v2, 2u) & ((v7[0] & 4) == 0);
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v8) >= 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 48);
    if ( (unsigned __int8)PciIsSameResource(v5, v8, v3) )
    {
      if ( v4 )
      {
        *(_DWORD *)(a1 + 1416) |= 0x40u;
        *(_WORD *)v7 |= 4u;
        PciWriteDeviceConfig(a1, v7, 4u, 2u);
      }
      return 0LL;
    }
  }
  *(_DWORD *)(a1 + 1416) |= 0x20u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1440) + 16LL))(a1, v3);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1080);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      return 0LL;
    }
  }
  return result;
}
