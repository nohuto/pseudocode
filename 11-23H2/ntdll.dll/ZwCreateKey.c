/*
 * XREFs of ZwCreateKey
 * Callers:
 *     RtlInitializeRXact
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpGetRegistryHandle
 *     RtlpNtCreateKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 *     RXactpOpenTargetKey
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateKey(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        PULONG Disposition)
{
  NTSTATUS result; // eax

  result = 29;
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
