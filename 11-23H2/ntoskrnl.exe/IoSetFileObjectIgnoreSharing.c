/*
 * XREFs of IoSetFileObjectIgnoreSharing
 * Callers:
 *     <none>
 * Callees:
 *     IopSetFileObjectExtensionFlag
 */

NTSTATUS __stdcall IoSetFileObjectIgnoreSharing(PFILE_OBJECT FileObject)
{
  return IopSetFileObjectExtensionFlag(FileObject, 1, 1);
}
