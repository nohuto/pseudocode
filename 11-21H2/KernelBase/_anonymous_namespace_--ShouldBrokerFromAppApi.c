/*
 * XREFs of _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34
 * Callers:
 *     CopyFileFromAppW @ 0x1800FDAA0 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x1800FDB70 (CreateDirectoryFromAppW.c)
 *     CreateFile2FromAppW @ 0x1800FDC40 (CreateFile2FromAppW.c)
 *     DeleteFileFromAppW @ 0x1800FDE20 (DeleteFileFromAppW.c)
 *     FindFirstFileExFromAppW @ 0x1800FDEF0 (FindFirstFileExFromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x1800FE050 (GetFileAttributesExFromAppW.c)
 *     MoveFileFromAppW @ 0x1800FE120 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x1800FE200 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x1800FE2D0 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x1800FE3C0 (SetFileAttributesFromAppW.c)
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
