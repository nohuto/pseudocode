/*
 * XREFs of ACPIGpeIndexToGpeRegister
 * Callers:
 *     ACPIDeviceIrpWaitWakeRequestComplete
 *     ACPIEcMaskInterrupt
 *     ACPIEcUnmaskInterrupt
 *     ACPIGpeBuildWakeMasks
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorClear
 *     ACPIVectorDisable
 *     ACPIVectorEnable
 *     ACPIWakeRemoveDevicesAndUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIGpeIndexToGpeRegister(ULONG_PTR BugCheckParameter2)
{
  int v1; // r9d
  unsigned int v2; // edx
  unsigned int v3; // eax

  v1 = *((unsigned __int16 *)AcpiInformation + 43);
  if ( (unsigned int)BugCheckParameter2 >= 8 * v1 )
  {
    v2 = *((unsigned __int16 *)AcpiInformation + 50);
    if ( (unsigned int)BugCheckParameter2 < v2
      || (unsigned int)BugCheckParameter2 >= v2 + 8 * *((unsigned __int16 *)AcpiInformation + 49) )
    {
      KeBugCheckEx(0xA5u, 0x17uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
    }
  }
  v3 = *((unsigned __int16 *)AcpiInformation + 50);
  if ( (unsigned int)BugCheckParameter2 >= v3 )
  {
    return v1 + (((unsigned int)BugCheckParameter2 - v3) >> 3);
  }
  else
  {
    return (unsigned int)BugCheckParameter2 >> 3;
  }
}
