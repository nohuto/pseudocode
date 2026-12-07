/*
 * XREFs of RtlDosPathNameToRelativeNtPathName_U
 * Callers:
 *     LdrpIsReparsePoint
 *     LdrpResMapFile
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName_U
 */

BOOLEAN RtlDosPathNameToRelativeNtPathName_U(
        PCWSTR DosFileName,
        PUNICODE_STRING NtFileName,
        PWSTR *FilePart,
        PRTL_RELATIVE_NAME_U RelativeName)
{
  return RtlpDosPathNameToRelativeNtPathName_U(2, DosFileName, NtFileName, FilePart, (__int64)RelativeName) >= 0;
}
