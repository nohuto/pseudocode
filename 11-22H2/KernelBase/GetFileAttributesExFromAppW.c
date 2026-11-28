/*
 * XREFs of GetFileAttributesExFromAppW @ 0x180133DF0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetFileAttributesExW @ 0x18002D6C0 (GetFileAttributesExW.c)
 *     sub_1801337CC @ 0x1801337CC (sub_1801337CC.c)
 */

BOOL __stdcall GetFileAttributesExFromAppW(
        LPCWSTR lpFileName,
        GET_FILEEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFileInformation)
{
  struct _TEB *v5; // rcx
  BOOL v6; // edi
  ULONG LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL FileAttributes; // ecx
  struct _TEB *v11; // rax

  v5 = NtCurrentTeb();
  v6 = 0;
  LastError = 0;
  SameTebFlags = v5->SameTebFlags;
  v5->SameTebFlags = SameTebFlags | 0x8000;
  FileAttributes = GetFileAttributesExW(lpFileName, fInfoLevelId, lpFileInformation);
  v11 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v11->SameTebFlags &= ~0x8000u;
  if ( !FileAttributes )
  {
    LastError = GetLastError();
    if ( sub_1801337CC(LastError) )
      LastError = BrokeredGetFileAttributesExW(1LL, lpFileName, (unsigned int)fInfoLevelId, lpFileInformation);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v6) = LastError == 0;
  return v6;
}
