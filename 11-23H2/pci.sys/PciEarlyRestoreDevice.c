/*
 * XREFs of PciEarlyRestoreDevice
 * Callers:
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreResourcesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     PciEarlyRestoreExecuteRestore
 *     PciIsSameResource
 *     PciReadDeviceConfig
 *     PciStallForPowerChange
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  char v7; // r12
  char v8; // r14
  int v10; // r8d
  __int64 v11; // rax
  char v12; // si
  unsigned __int8 v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v15[13]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = 0;
  *(_WORD *)v13 = 0;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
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
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, *(unsigned __int8 *)(a1 + 51), 8u);
    if ( (v14 & 0x300000000LL) != 0 )
    {
      if ( !v8 )
      {
        return 0LL;
      }
      v10 = *(unsigned __int8 *)(a1 + 51);
      *(_DWORD *)(a1 + 1416) |= 0x10u;
      WORD2(v14) &= 0xFFFCu;
      v7 = 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14 + 4, v10 + 4, 2u);
      v11 = *(int *)(a1 + 1096);
      *(_BYTE *)(a1 + 1284) = 100;
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v11 - 4];
      PciStallForPowerChange(a1, 1);
      goto LABEL_17;
    }
  }
  if ( v8 || (PciReadDeviceConfig(a1, v13, 4u, 2u), (v13[0] & 3) != 0) )
  {
LABEL_17:
    v12 = 0;
    if ( v7
      || a3
      || (*(int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v15) >= 0
      && !PciIsSameResource(*(_BYTE *)(a1 + 48), v15, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224)) )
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
    {
      return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
    }
  }
  return v6;
}
