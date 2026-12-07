/*
 * XREFs of ZwQueryLicenseValue
 * Callers:
 *     RtlGetProductInfo
 *     RtlGetVersion
 *     RtlpEcReadSkuUpdateManagementGroup
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpMuiRegLoadLicInformation
 *     SwitchedRtlGetVersion
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryLicenseValue(
        PCUNICODE_STRING ValueName,
        PULONG Type,
        PVOID Data,
        ULONG DataSize,
        PULONG ResultDataSize)
{
  NTSTATUS result; // eax

  result = 350;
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
