/*
 * XREFs of CreateDirectoryFromAppW @ 0x180133940
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x180026E50 (CreateDirectoryW.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_1801337CC @ 0x1801337CC (sub_1801337CC.c)
 */

BOOL __stdcall CreateDirectoryFromAppW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  struct _TEB *v4; // rcx
  BOOL v5; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL DirectoryW; // ecx
  struct _TEB *v9; // rax

  v4 = NtCurrentTeb();
  v5 = 0;
  LastError = 0;
  SameTebFlags = v4->SameTebFlags;
  v4->SameTebFlags = SameTebFlags | 0x8000;
  DirectoryW = CreateDirectoryW(lpPathName, lpSecurityAttributes);
  v9 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v9->SameTebFlags &= ~0x8000u;
  if ( !DirectoryW )
  {
    LastError = GetLastError();
    if ( sub_1801337CC(LastError) )
      LastError = BrokeredCreateDirectoryW(1LL, lpPathName, lpSecurityAttributes);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v5) = LastError == 0;
  return v5;
}
