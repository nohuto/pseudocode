/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C0016E60
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C00171EC (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C001BE14 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  char v7; // r14
  int v9; // r8d
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v15[272]; // [rsp+38h] [rbp-D0h] BYREF

  v6 = 0;
  LOWORD(v13) = 0;
  v14 = 0LL;
  memset(v15, 0, 0x104uLL);
  v7 = 0;
  if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0
    || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
    || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
  {
    v7 = 1;
  }
  else if ( !a3 && a2 == 4 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, *(unsigned __int8 *)(a1 + 51), 8u);
    if ( (v14 & 0x300000000LL) != 0 )
    {
      if ( !v7 )
        return 0LL;
      v9 = *(unsigned __int8 *)(a1 + 51);
      *(_DWORD *)(a1 + 1416) |= 0x10u;
      WORD2(v14) &= 0xFFFCu;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14 + 4, v9 + 4, 2u);
      v10 = *(int *)(a1 + 1096);
      *(_BYTE *)(a1 + 1284) = 100;
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v10 - 4];
      PciStallForPowerChange(a1, 1);
LABEL_21:
      v11 = 1;
      goto LABEL_22;
    }
  }
  if ( v7 || (PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, 4u, 2u), (v13 & 3) != 0) )
  {
    if ( !a3 )
    {
      v11 = 0;
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v15) < 0 )
        goto LABEL_22;
      LOBYTE(v12) = *(_BYTE *)(a1 + 48);
      if ( (unsigned __int8)PciIsSameResource(v12, v15, a1 + 224) )
        goto LABEL_22;
    }
    goto LABEL_21;
  }
  v11 = 0;
LABEL_22:
  if ( (*(_BYTE *)(a1 + 1432) & 0x40) == 0 )
  {
    if ( v11 )
      return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  }
  return v6;
}
