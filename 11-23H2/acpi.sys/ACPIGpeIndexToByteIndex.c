/*
 * XREFs of ACPIGpeIndexToByteIndex
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 *     ACPIVectorDisconnect
 *     ACPIVectorInstall
 *     ACPIWakeRemoveDevicesAndUpdate
 * Callees:
 *     ACPIGpeValidIndex
 */

__int64 __fastcall ACPIGpeIndexToByteIndex(unsigned int a1)
{
  unsigned int v1; // ecx
  unsigned int v2; // edx

  if ( !ACPIGpeValidIndex(a1) )
  {
    KeBugCheckEx(0xA5u, 0x17uLL, v1, 1uLL, 0LL);
  }
  v2 = *((unsigned __int16 *)AcpiInformation + 50);
  if ( v1 >= v2 )
  {
    return v1 + *((unsigned __int16 *)AcpiInformation + 43) - v2;
  }
  else
  {
    return v1;
  }
}
