/*
 * XREFs of ApiSetEditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     NtRIMAreSiblingDevices
 *     NtRIMGetPhysicalDeviceRect
 *     NtRIMSetTestModeStatus
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionIsUsermodeRIMAccessAllowed()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028E368 && (int)qword_1C028E368() >= 0 && qword_1C028E370 )
  {
    return (unsigned int)qword_1C028E370();
  }
  return v0;
}
