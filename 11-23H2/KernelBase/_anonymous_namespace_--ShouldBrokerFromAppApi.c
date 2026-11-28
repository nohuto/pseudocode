/*
 * XREFs of _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012C0BC
 * Callers:
 *     CopyFileFromAppW @ 0x18012C160 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x18012C230 (CreateDirectoryFromAppW.c)
 *     CreateFile2FromAppW @ 0x18012C300 (CreateFile2FromAppW.c)
 *     DeleteFileFromAppW @ 0x18012C4C0 (DeleteFileFromAppW.c)
 *     FindFirstFileExFromAppW @ 0x18012C590 (FindFirstFileExFromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x18012C6E0 (GetFileAttributesExFromAppW.c)
 *     MoveFileFromAppW @ 0x18012C7B0 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x18012C890 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x18012C960 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x18012CA50 (SetFileAttributesFromAppW.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::ShouldBrokerFromAppApi(int a1)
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
