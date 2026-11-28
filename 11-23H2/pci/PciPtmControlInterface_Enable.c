/*
 * XREFs of PciPtmControlInterface_Enable @ 0x1C0079B80
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     PciPtmBridgeIsValidConfig @ 0x1C00798AC (PciPtmBridgeIsValidConfig.c)
 *     PciPtmDeviceIsValidConfig @ 0x1C0079F30 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Enable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r13
  NTSTATUS v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r14d
  char v9; // r12
  __int64 v10; // rbx
  int IsValidConfig; // ebp
  int v12; // eax
  __int64 v13; // rax
  unsigned __int8 v14; // al
  unsigned __int8 *v15; // r8
  int v16; // ecx
  unsigned int v17; // eax

  if ( !a1 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 200);
  result = PciPtmDeviceIsValidConfig(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 312) & 1) != 0 )
    {
      return 0LL;
    }
    else
    {
      v4 = *(_QWORD *)(v2 + 32);
      if ( v4 )
      {
        v5 = **(_QWORD **)(v4 + 8);
        PciBus_PowerReference(v5, 9, v3);
        v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0LL, File, 1u, 0x20u);
        if ( v6 >= 0 )
        {
          v7 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v7 + 1928), Executive, 0, 0, 0LL);
          v8 = 0;
          v9 = 1;
          *(_QWORD *)(v4 + 1512) = 0LL;
          v10 = 0LL;
          while ( 1 )
          {
            IsValidConfig = PciPtmBridgeIsValidConfig(v4);
            if ( IsValidConfig < 0 )
              break;
            v12 = *(_DWORD *)(v4 + 1508);
            if ( (v12 & 1) != 0 )
            {
              v10 = *(_QWORD *)(v4 + 1512);
              v9 = 0;
              if ( (v12 & 2) != 0 )
                v14 = *(_BYTE *)(v4 + 1505);
              else
                v14 = *(_BYTE *)(v4 + 1509);
              ++*(_DWORD *)(v4 + 1520);
              v8 = v14;
              goto LABEL_35;
            }
            if ( (*(_DWORD *)(v4 + 1504) & 4) != 0 )
            {
              v8 = *(unsigned __int8 *)(v4 + 1505);
              v10 = v4;
            }
            v13 = *(_QWORD *)(v4 + 24);
            if ( v13 )
              *(_QWORD *)(v13 + 1512) = v4;
            v4 = *(_QWORD *)(v4 + 24);
            if ( !v4 )
              goto LABEL_24;
          }
          if ( !*(_QWORD *)(v4 + 1512) )
            goto LABEL_37;
LABEL_24:
          if ( v10 )
          {
            do
            {
              v15 = (unsigned __int8 *)(v10 + 1508);
              v16 = *(_DWORD *)(v10 + 1508) | 1;
              *(_DWORD *)(v10 + 1508) = v16;
              ++*(_DWORD *)(v10 + 1520);
              v17 = *(unsigned __int8 *)(v10 + 1505);
              if ( v8 )
              {
                if ( v17 <= v8 )
                  v8 &= -(v17 != 0);
                else
                  v8 = *(unsigned __int8 *)(v10 + 1505);
              }
              if ( (*(_DWORD *)(v10 + 1504) & 1) != 0 )
              {
                *(_BYTE *)(v10 + 1509) = v8;
                v16 = *(_DWORD *)v15;
              }
              if ( v9 )
              {
                *(_DWORD *)v15 = v16 | 2;
                v9 = 0;
              }
              PciWriteSlotConfig(
                *(_QWORD *)(**(_QWORD **)(v10 + 8) + 104LL),
                *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL),
                v15,
                *(unsigned __int16 *)(v10 + 1496) + 8,
                4u);
              v10 = *(_QWORD *)(v10 + 1512);
LABEL_35:
              ;
            }
            while ( v10 );
            *(_DWORD *)(v2 + 312) |= 1u;
            *(_BYTE *)(v2 + 313) = v8;
            PciWriteDeviceConfig(
              *(_QWORD *)(v2 + 8),
              (unsigned __int8 *)(v2 + 312),
              *(unsigned __int16 *)(v2 + 300) + 8,
              4u);
            IsValidConfig = 0;
          }
          else
          {
            IsValidConfig = -1073741637;
          }
LABEL_37:
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 1928LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0LL, 0x20u);
          PciBus_PowerDereference((volatile signed __int32 *)v5, 9);
          return (unsigned int)IsValidConfig;
        }
        else
        {
          PciBus_PowerDereference((volatile signed __int32 *)v5, 9);
          return (unsigned int)v6;
        }
      }
      else
      {
        return 3221225858LL;
      }
    }
  }
  return result;
}
