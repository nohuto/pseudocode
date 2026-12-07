/*
 * XREFs of RaidQueryLedState
 * Callers:
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 * Callees:
 *     RaidQueryLedStateByAcpiDsm
 *     RaidQueryLedStateByNpem
 */

__int64 __fastcall RaidQueryLedState(_DEVICE_OBJECT *a1, int *a2)
{
  int LedStateByAcpiDsm; // r8d
  _BYTE *DeviceExtension; // rcx
  char v6; // al

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  LedStateByAcpiDsm = RaidQueryLedStateByAcpiDsm(a1, a2);
  if ( LedStateByAcpiDsm == -1073741637 )
  {
    LedStateByAcpiDsm = RaidQueryLedStateByNpem(a1, (unsigned int *)a2, 3221225659LL);
  }
  if ( LedStateByAcpiDsm >= 0 )
  {
    DeviceExtension = a1->DeviceExtension;
    v6 = DeviceExtension[109];
    if ( v6 >= 0 )
    {
      DeviceExtension[109] = v6 | 0x80;
    }
  }
  return (unsigned int)LedStateByAcpiDsm;
}
