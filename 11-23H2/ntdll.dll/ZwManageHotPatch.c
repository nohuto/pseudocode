/*
 * XREFs of ZwManageHotPatch
 * Callers:
 *     LdrpApplyPatchImage
 *     LdrpInitializeHotPatching
 *     LdrpLoadPatchedNtdll
 *     LdrpQueryCurrentPatch
 *     LdrpUndoPatchImage
 * Callees:
 *     <none>
 */

NTSTATUS ZwManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = STATUS_REPARSE_OBJECT;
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
