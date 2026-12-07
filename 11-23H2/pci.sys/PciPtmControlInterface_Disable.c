/*
 * XREFs of PciPtmControlInterface_Disable
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciPtmDeviceIsValidConfig
 *     PciWriteDeviceConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall PciPtmControlInterface_Disable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // rdi
  _IO_REMOVE_LOCK *v4; // rbp
  NTSTATUS v5; // ebx
  __int64 v6; // rbx
  int v7; // r8d
  _DWORD *v9; // rbx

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
          v7 = *(unsigned __int16 *)(v2 + 300);
          *(_DWORD *)(v2 + 312) &= ~1u;
          PciWriteDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)(v2 + 312), v7 + 8, 4u);
          do
          {
            if ( (*(_DWORD *)(v3 + 1520))-- != 1 )
            {
              break;
            }
            v9 = (_DWORD *)(v3 + 1508);
            *(_DWORD *)(v3 + 1508) &= ~1u;
            PciWriteSlotConfig(
              *(_QWORD *)(**(_QWORD **)(v3 + 8) + 104LL),
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
              (unsigned __int8 *)(v3 + 1508),
              *(unsigned __int16 *)(v3 + 1496) + 8,
              4u);
            v3 = *(_QWORD *)(v3 + 24);
          }
          while ( (*v9 & 2) == 0 );
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 1928LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx(v4 + 1, 0LL, 0x20u);
          v5 = 0;
        }
        PciBus_PowerDereference((__int64)v4, 9);
        return (unsigned int)v5;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
