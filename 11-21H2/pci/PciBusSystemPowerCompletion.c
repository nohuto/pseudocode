/*
 * XREFs of PciBusSystemPowerCompletion @ 0x1C0018360
 * Callers:
 *     <none>
 * Callees:
 *     PciHibernateInfoUpdate @ 0x1C000D85C (PciHibernateInfoUpdate.c)
 *     PciBus_ArmForWake @ 0x1C0018458 (PciBus_ArmForWake.c)
 *     PciBus_HandleDirectedDripsTransitions @ 0x1C0018918 (PciBus_HandleDirectedDripsTransitions.c)
 *     PciBus_PowerStateM @ 0x1C0019458 (PciBus_PowerStateM.c)
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a3 + 408) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_HandleDirectedDripsTransitions(a3, v3, 1LL);
      PciBus_PowerStateM(a3, 2LL);
      if ( *(char *)(a3 + 728) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 280), BusRelations);
      }
      v7 = *(_QWORD *)(a3 + 144);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 936);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 1760) )
            PciBus_ArmForWake(a3);
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x80uLL);
        PciHibernateInfoUpdate(a3, 1);
      }
    }
  }
  return 3221225494LL;
}
