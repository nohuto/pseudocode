/*
 * XREFs of ACPIGpeIndexToGpeRegister
 * Callers:
 *     ACPIDeviceIrpWaitWakeRequestComplete
 *     ACPIGpeBuildWakeMasks
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorClear
 *     ACPIVectorDisable
 *     ACPIVectorEnable
 *     ACPIWakeRemoveDevicesAndUpdate
 * Callees:
 *     ACPIGpeValidIndex
 */

__int64 __fastcall ACPIGpeIndexToGpeRegister(unsigned int a1)
{
  unsigned int v1; // ecx
  unsigned int v2; // edx

  if ( !ACPIGpeValidIndex(a1) )
  {
    KeBugCheckEx(0xA5u, 0x17uLL, v1, 0LL, 0LL);
  }
  v2 = *((unsigned __int16 *)AcpiInformation + 50);
  if ( v1 >= v2 )
  {
    return ((v1 - v2) >> 3) + *((unsigned __int16 *)AcpiInformation + 43);
  }
  else
  {
    return v1 >> 3;
  }
}
