/*
 * XREFs of ZwSetSystemInformation
 * Callers:
 *     RtlOverwriteFeatureConfigurationBuffer
 *     RtlpFcUpdateUsageSubscriptions
 *     RtlSetFeatureConfigurations
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  NTSTATUS result; // eax

  result = 441;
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
