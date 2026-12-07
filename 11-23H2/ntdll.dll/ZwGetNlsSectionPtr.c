/*
 * XREFs of ZwGetNlsSectionPtr
 * Callers:
 *     RtlpGetNormalization
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 * Callees:
 *     <none>
 */

NTSTATUS ZwGetNlsSectionPtr(
        ULONG SectionType,
        ULONG SectionData,
        PVOID ContextData,
        PVOID *SectionPointer,
        PULONG SectionSize)
{
  NTSTATUS result; // eax

  result = STATUS_KERNEL_APC;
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
