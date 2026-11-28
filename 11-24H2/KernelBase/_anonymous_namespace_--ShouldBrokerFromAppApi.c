/*
 * XREFs of _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84
 * Callers:
 *     FindFirstFileExFromAppW @ 0x1801053D0 (FindFirstFileExFromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x180105510 (GetFileAttributesExFromAppW.c)
 *     CreateFile2FromAppW @ 0x180105630 (CreateFile2FromAppW.c)
 *     CopyFileFromAppW @ 0x18012DCF0 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x18012DD90 (CreateDirectoryFromAppW.c)
 *     DeleteFileFromAppW @ 0x18012DEC0 (DeleteFileFromAppW.c)
 *     MoveFileFromAppW @ 0x18012DF60 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x18012E010 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x18012E0B0 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x18012E180 (SetFileAttributesFromAppW.c)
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
    return RtlIsApiSetImplemented("ext-ms-win-winrt-storage-win32broker-l1") >= 0;
  }
  return v1;
}
