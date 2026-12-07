/*
 * XREFs of ZwCreateFile
 * Callers:
 *     EtwpCreateFile
 *     GetProcessIptTrace
 *     GetProcessIptTraceSize
 *     LdrpResMapFile
 *     RtlCreateBootStatusDataFile
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpGetVolumeHandle
 *     RtlpQueryDiskSpacePolicy
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength)
{
  NTSTATUS result; // eax

  result = 85;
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
