/*
 * XREFs of ACPIFreePhysicalDeviceLocationDescriptor
 * Callers:
 *     ACPIFreePhysicalDeviceLocationDescriptors
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIQueryPhysicalDeviceLocation
 * Callees:
 *     <none>
 */

void __fastcall ACPIFreePhysicalDeviceLocationDescriptor(char *P)
{
  if ( *((_QWORD *)P + 16) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(P + 120));
  }
  ExFreePoolWithTag(P, 0);
}
