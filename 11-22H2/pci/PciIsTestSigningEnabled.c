/*
 * XREFs of PciIsTestSigningEnabled @ 0x1C00492E4
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 */

bool PciIsTestSigningEnabled()
{
  char v0; // bl
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !(unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
    return 0;
  SystemInformation = 8LL;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0 )
    return (SystemInformation & 0x200000000LL) != 0;
  return v0;
}
