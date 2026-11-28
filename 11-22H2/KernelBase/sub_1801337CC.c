/*
 * XREFs of sub_1801337CC @ 0x1801337CC
 * Callers:
 *     CopyFileFromAppW @ 0x180133870 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x180133940 (CreateDirectoryFromAppW.c)
 *     CreateFile2FromAppW @ 0x180133A10 (CreateFile2FromAppW.c)
 *     DeleteFileFromAppW @ 0x180133BD0 (DeleteFileFromAppW.c)
 *     FindFirstFileExFromAppW @ 0x180133CA0 (FindFirstFileExFromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x180133DF0 (GetFileAttributesExFromAppW.c)
 *     MoveFileFromAppW @ 0x180133EC0 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x180133FA0 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x180134070 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x180134160 (SetFileAttributesFromAppW.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801337CC(int a1)
{
  char v1; // bl

  v1 = 0;
  if ( a1 == 5
    && !RtlIsThreadWithinLoaderCallout()
    && (NtCurrentPeb()->BitField & 0x20) != 0
    && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
  {
    return RtlIsApiSetImplemented("ext-ms-win-winrt-storage-win32broker-l1") != 0;
  }
  return v1;
}
