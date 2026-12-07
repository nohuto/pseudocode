/*
 * XREFs of RaIsDeviceDFxPoweredDown
 * Callers:
 *     RaDriverSystemControlIrp
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     <none>
 */

bool __fastcall RaIsDeviceDFxPoweredDown(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1094997074 )
  {
    if ( *(_DWORD *)v1 == 1431193940 )
    {
      return (*(_BYTE *)(v1 + 451) & 2) != 0;
    }
    return 0;
  }
  return (*(_BYTE *)(v1 + 109) & 0x40) != 0;
}
