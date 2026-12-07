/*
 * XREFs of PciPtmControlInterface_Enable
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciPtmBridgeIsValidConfig
 *     PciPtmDeviceIsValidConfig
 *     PciWriteDeviceConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall PciPtmControlInterface_Enable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // rdi
  _IO_REMOVE_LOCK *v4; // r13
  NTSTATUS v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // r14d
  char v8; // r12
  __int64 v9; // rbx
  int IsValidConfig; // ebp
  int v11; // eax
  __int64 v12; // rax
  unsigned __int8 v13; // al
  unsigned __int8 *v14; // r8
  int v15; // ecx
  unsigned int v16; // eax

  if ( !a1 )
  {
    return 3221225485LL;
  }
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
      v3 = *(_QWORD *)(v2 + 32);
      if ( v3 )
      {
        v4 = **(_IO_REMOVE_LOCK ***)(v3 + 8);
        PciBus_PowerReference((__int64)v4, 9);
        v5 = IoAcquireRemoveLockEx(v4 + 1, 0LL, File, 1u, 0x20u);
        if ( v5 >= 0 )
        {
          v6 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v6 + 1928), Executive, 0, 0, 0LL);
          v7 = 0;
          v8 = 1;
          *(_QWORD *)(v3 + 1512) = 0LL;
          v9 = 0LL;
          while ( 1 )
          {
            IsValidConfig = PciPtmBridgeIsValidConfig(v3);
            if ( IsValidConfig < 0 )
            {
              break;
            }
            v11 = *(_DWORD *)(v3 + 1508);
            if ( (v11 & 1) != 0 )
            {
              v9 = *(_QWORD *)(v3 + 1512);
              v8 = 0;
              if ( (v11 & 2) != 0 )
              {
                v13 = *(_BYTE *)(v3 + 1505);
              }
              else
              {
                v13 = *(_BYTE *)(v3 + 1509);
              }
              ++*(_DWORD *)(v3 + 1520);
              v7 = v13;
              goto LABEL_35;
            }
            if ( (*(_DWORD *)(v3 + 1504) & 4) != 0 )
            {
              v7 = *(unsigned __int8 *)(v3 + 1505);
              v9 = v3;
            }
            v12 = *(_QWORD *)(v3 + 24);
            if ( v12 )
            {
              *(_QWORD *)(v12 + 1512) = v3;
            }
            v3 = *(_QWORD *)(v3 + 24);
            if ( !v3 )
            {
              goto LABEL_24;
            }
          }
          if ( !*(_QWORD *)(v3 + 1512) )
          {
            goto LABEL_37;
          }
LABEL_24:
          if ( v9 )
          {
            do
            {
              v14 = (unsigned __int8 *)(v9 + 1508);
              v15 = *(_DWORD *)(v9 + 1508) | 1;
              *(_DWORD *)(v9 + 1508) = v15;
              ++*(_DWORD *)(v9 + 1520);
              v16 = *(unsigned __int8 *)(v9 + 1505);
              if ( v7 )
              {
                if ( v16 <= v7 )
                {
                  v7 &= -(v16 != 0);
                }
                else
                {
                  v7 = *(unsigned __int8 *)(v9 + 1505);
                }
              }
              if ( (*(_DWORD *)(v9 + 1504) & 1) != 0 )
              {
                *(_BYTE *)(v9 + 1509) = v7;
                v15 = *(_DWORD *)v14;
              }
              if ( v8 )
              {
                *(_DWORD *)v14 = v15 | 2;
                v8 = 0;
              }
              PciWriteSlotConfig(
                *(_QWORD *)(**(_QWORD **)(v9 + 8) + 104LL),
                *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
                v14,
                *(unsigned __int16 *)(v9 + 1496) + 8,
                4u);
              v9 = *(_QWORD *)(v9 + 1512);
LABEL_35:
              ;
            }
            while ( v9 );
            *(_DWORD *)(v2 + 312) |= 1u;
            *(_BYTE *)(v2 + 313) = v7;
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
          IoReleaseRemoveLockEx(v4 + 1, 0LL, 0x20u);
          PciBus_PowerDereference((__int64)v4, 9);
          return (unsigned int)IsValidConfig;
        }
        else
        {
          PciBus_PowerDereference((__int64)v4, 9);
          return (unsigned int)v5;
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
