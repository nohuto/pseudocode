/*
 * XREFs of PciLocalDeviceUsage @ 0x1C005526C
 * Callers:
 *     PciBus_DeviceUsageNotification @ 0x1C00550E0 (PciBus_DeviceUsageNotification.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C0055170 (PciDevice_DeviceUsageNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocalDeviceUsage(volatile signed __int32 *a1, int a2, char a3)
{
  int v3; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx

  v3 = a2 - 1;
  if ( !v3 )
    goto LABEL_2;
  v5 = v3 - 1;
  if ( !v5 )
  {
    ++a1;
    goto LABEL_2;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    a1 += 2;
LABEL_2:
    _InterlockedExchangeAdd(a1, a3 != 0 ? 1 : -1);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
    return 0LL;
  if ( v7 == 2 )
  {
    a1 += 3;
    goto LABEL_2;
  }
  return 3221225659LL;
}
