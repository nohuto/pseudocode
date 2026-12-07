/*
 * XREFs of PciBusInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBusInterface_Constructor(__int64 a1, _DWORD *a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x40u )
  {
    return 3221225473LL;
  }
  *(_DWORD *)a5 = 65600;
  *(_QWORD *)(a5 + 8) = a1;
  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 28);
  }
  *(_QWORD *)(a5 + 16) = PciBusInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciVirtualization_Dereference;
  *(_QWORD *)(a5 + 32) = &PciBusInterface_TranslateBusAddress;
  *(_QWORD *)(a5 + 40) = &PciBusInterface_GetDmaAdapter;
  *(_QWORD *)(a5 + 56) = PciBusInterface_GetBusData;
  *(_QWORD *)(a5 + 48) = PciBusInterface_SetBusData;
  return 0LL;
}
