/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C0015D9C
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0015BA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0016158 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciStallForPowerChange @ 0x1C0005020 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0015F74 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C001B990 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  char v7; // r12
  char v8; // r14
  int v10; // r8d
  __int64 v11; // rax
  char v12; // si
  __int64 v13; // rcx
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[272]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = 0;
  *(_WORD *)v14 = 0;
  v15 = 0LL;
  memset(v16, 0, 0x104uLL);
  v7 = 0;
  v8 = 0;
  if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0
    || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
    || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
  {
    v8 = 1;
  }
  else if ( !a3 && a2 == 4 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, *(unsigned __int8 *)(a1 + 51), 8u);
    if ( (v15 & 0x300000000LL) != 0 )
    {
      if ( !v8 )
        return 0LL;
      v10 = *(unsigned __int8 *)(a1 + 51);
      *(_DWORD *)(a1 + 1416) |= 0x10u;
      WORD2(v15) &= 0xFFFCu;
      v7 = 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15 + 4, v10 + 4, 2u);
      v11 = *(int *)(a1 + 1096);
      *(_BYTE *)(a1 + 1284) = 100;
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v11 - 4];
      PciStallForPowerChange(a1, 1);
      goto LABEL_17;
    }
  }
  if ( v8 || (PciReadDeviceConfig(a1, v14, 4u, 2u), (v14[0] & 3) != 0) )
  {
LABEL_17:
    v12 = 0;
    if ( v7
      || a3
      || (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v16) >= 0
      && (LOBYTE(v13) = *(_BYTE *)(a1 + 48), !(unsigned __int8)PciIsSameResource(v13, v16, a1 + 224)) )
    {
      v12 = 1;
    }
    goto LABEL_23;
  }
  v12 = 0;
LABEL_23:
  if ( (*(_BYTE *)(a1 + 1432) & 0x40) == 0 )
  {
    if ( v12 )
      return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  }
  return v6;
}
