/*
 * XREFs of HidD_GetAttributes @ 0x180165590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall HidD_GetAttributes(HANDLE HidDeviceObject, PHIDD_ATTRIBUTES Attributes)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
