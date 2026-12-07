/*
 * XREFs of VidMmTerminateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 */

VIDMM_DEVICE *__fastcall VidMmTerminateDevice(VIDMM_DEVICE *a1)
{
  VIDMM_DEVICE *result; // rax

  if ( a1 )
  {
    return VIDMM_DEVICE::`scalar deleting destructor'(a1);
  }
  return result;
}
