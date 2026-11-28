/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x1C0016200
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0016158 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C00159D8 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciIsSameResource @ 0x1C001B990 (PciIsSameResource.c)
 *     PciFindDeviceByLocation @ 0x1C002AA64 (PciFindDeviceByLocation.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  __int64 v2; // r8
  PVOID *v3; // rsi
  char v4; // di
  __int64 DeviceByLocation; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned __int8 v10[16]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v11[272]; // [rsp+30h] [rbp-128h] BYREF

  *(_QWORD *)v10 = 0LL;
  memset(v11, 0, 0x104uLL);
  v3 = (PVOID *)PciEarlyRestoreList;
  v4 = 1;
  while ( v3 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v3[3]) != 0 )
    {
      LOBYTE(v2) = 1;
      DeviceByLocation = PciFindDeviceByLocation(*((unsigned int *)v3 + 4), *((unsigned int *)v3 + 5), v2);
      v6 = DeviceByLocation;
      if ( DeviceByLocation )
      {
        if ( a1 == 4 && *(_DWORD *)(DeviceByLocation + 1096) != 1 )
        {
          *(_DWORD *)(DeviceByLocation + 1416) |= 1u;
          return 0;
        }
        v7 = *(unsigned __int8 *)(DeviceByLocation + 51);
        if ( (_BYTE)v7 )
        {
          PciReadDeviceConfig(v6, v10, v7, 8u);
          if ( (v10[4] & 3) != 0 )
          {
            *(_DWORD *)(v6 + 1416) |= 2u;
            return 0;
          }
        }
        if ( !PciCheckDevicePathBusMasterEnabled(v6) )
        {
          *(_DWORD *)(v6 + 1416) |= 4u;
          return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v6 + 1440) + 8LL))(v6, v11) )
        {
          LOBYTE(v8) = *(_BYTE *)(v6 + 48);
          if ( !(unsigned __int8)PciIsSameResource(v8, v11, v6 + 224) )
          {
            *(_DWORD *)(v6 + 1416) |= 8u;
            return 0;
          }
        }
      }
    }
    v3 = (PVOID *)*v3;
  }
  return v4;
}
