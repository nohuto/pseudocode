/*
 * XREFs of PciPtmControlInterface_Disable @ 0x1C00799C0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     PciPtmDeviceIsValidConfig @ 0x1C0079F30 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Disable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // rbp
  NTSTATUS v6; // ebx
  __int64 v7; // rbx
  int v8; // r8d
  _DWORD *v10; // rbx

  if ( !a1 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 200);
  result = PciPtmDeviceIsValidConfig(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 312) & 1) != 0 )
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
          v8 = *(unsigned __int16 *)(v2 + 300);
          *(_DWORD *)(v2 + 312) &= ~1u;
          PciWriteDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)(v2 + 312), v8 + 8, 4u);
          do
          {
            if ( (*(_DWORD *)(v4 + 1520))-- != 1 )
              break;
            v10 = (_DWORD *)(v4 + 1508);
            *(_DWORD *)(v4 + 1508) &= ~1u;
            PciWriteSlotConfig(
              *(_QWORD *)(**(_QWORD **)(v4 + 8) + 104LL),
              *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
              (unsigned __int8 *)(v4 + 1508),
              *(unsigned __int16 *)(v4 + 1496) + 8,
              4u);
            v4 = *(_QWORD *)(v4 + 24);
          }
          while ( (*v10 & 2) == 0 );
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 1928LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), 0LL, 0x20u);
          v6 = 0;
        }
        PciBus_PowerDereference((volatile signed __int32 *)v5, 9);
        return (unsigned int)v6;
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
