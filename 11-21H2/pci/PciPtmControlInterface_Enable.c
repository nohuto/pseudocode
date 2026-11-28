/*
 * XREFs of PciPtmControlInterface_Enable @ 0x1C0073F10
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciPtmDeviceIsValidConfig @ 0x1C00742C0 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Enable(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // r13
  NTSTATUS v6; // ebx
  __int64 v7; // rbx
  char v8; // r12
  unsigned int v9; // r14d
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  unsigned __int8 v13; // al
  _DWORD *v14; // r8
  unsigned int v15; // eax

  v1 = 0LL;
  if ( !a1 )
    return 3221225485LL;
  v3 = *(_QWORD *)(a1 + 200);
  result = PciPtmDeviceIsValidConfig(v3);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 312) & 1) != 0 )
    {
      return 0LL;
    }
    else
    {
      v4 = *(_QWORD *)(v3 + 32);
      if ( v4 )
      {
        v5 = **(_QWORD **)(v4 + 8);
        PciBus_PowerReference(v5, 9);
        v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0LL, File, 1u, 0x20u);
        if ( v6 >= 0 )
        {
          v7 = *(_QWORD *)(v3 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v7 + 1888), Executive, 0, 0, 0LL);
          v8 = 1;
          v9 = 0;
          *(_QWORD *)(v4 + 1512) = 0LL;
          while ( *(_WORD *)(v4 + 1496) )
          {
            v10 = *(_DWORD *)(v4 + 1504);
            if ( (v10 & 4) != 0 )
            {
              if ( (v10 & 2) == 0 )
                goto LABEL_13;
            }
            else if ( (v10 & 3) != 3 )
            {
LABEL_13:
              v6 = -1073741438;
              goto LABEL_27;
            }
            v11 = *(_DWORD *)(v4 + 1508);
            if ( (v11 & 1) != 0 )
            {
              v1 = *(_QWORD *)(v4 + 1512);
              v8 = 0;
              if ( (v11 & 2) != 0 )
                v13 = *(_BYTE *)(v4 + 1505);
              else
                v13 = *(_BYTE *)(v4 + 1509);
              ++*(_DWORD *)(v4 + 1520);
              v9 = v13;
              goto LABEL_39;
            }
            if ( (*(_DWORD *)(v4 + 1504) & 4) != 0 )
            {
              v9 = *(unsigned __int8 *)(v4 + 1505);
              v1 = v4;
            }
            v12 = *(_QWORD *)(v4 + 24);
            if ( v12 )
            {
              *(_QWORD *)(v12 + 1512) = v4;
              v12 = *(_QWORD *)(v4 + 24);
            }
            v4 = v12;
            if ( !v12 )
              goto LABEL_28;
          }
          v6 = -1073741808;
LABEL_27:
          if ( !*(_QWORD *)(v4 + 1512) )
            goto LABEL_41;
LABEL_28:
          if ( v1 )
          {
            do
            {
              v14 = (_DWORD *)(v1 + 1508);
              *(_DWORD *)(v1 + 1508) |= 1u;
              ++*(_DWORD *)(v1 + 1520);
              v15 = *(unsigned __int8 *)(v1 + 1505);
              if ( v9 )
              {
                if ( v15 <= v9 )
                  v9 &= -(v15 != 0);
                else
                  v9 = *(unsigned __int8 *)(v1 + 1505);
              }
              if ( (*(_DWORD *)(v1 + 1504) & 1) != 0 )
                *(_BYTE *)(v1 + 1509) = v9;
              if ( v8 )
              {
                *v14 |= 2u;
                v8 = 0;
              }
              PciWriteSlotConfig(
                *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
                *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
                (__int64)v14,
                *(unsigned __int16 *)(v1 + 1496) + 8,
                4u);
              v1 = *(_QWORD *)(v1 + 1512);
LABEL_39:
              ;
            }
            while ( v1 );
            *(_DWORD *)(v3 + 312) |= 1u;
            *(_BYTE *)(v3 + 313) = v9;
            PciWriteDeviceConfig(
              *(_QWORD *)(v3 + 8),
              (unsigned __int8 *)(v3 + 312),
              *(unsigned __int16 *)(v3 + 300) + 8,
              4u);
            v6 = 0;
          }
          else
          {
            v6 = -1073741637;
          }
LABEL_41:
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1888LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0LL, 0x20u);
        }
        PciBus_PowerDereference((volatile signed __int32 *)v5, 9);
        return (unsigned int)v6;
      }
      else
      {
        return 3221225858LL;
      }
    }
  }
  return result;
}
