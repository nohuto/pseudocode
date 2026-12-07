/*
 * XREFs of ZwPlugPlayControl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  NTSTATUS result; // eax

  result = 315;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
