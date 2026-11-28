/*
 * XREFs of MoveFileFromAppW @ 0x180133EC0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MoveFileWithProgressW @ 0x18007B1F0 (MoveFileWithProgressW.c)
 *     sub_1801337CC @ 0x1801337CC (sub_1801337CC.c)
 */

BOOL __stdcall MoveFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName)
{
  struct _TEB *v3; // rcx
  BOOL v5; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL v8; // ecx
  struct _TEB *v9; // rax

  v3 = NtCurrentTeb();
  v5 = 0;
  LastError = 0;
  SameTebFlags = v3->SameTebFlags;
  v3->SameTebFlags = SameTebFlags | 0x8000;
  v8 = MoveFileWithProgressW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 2u);
  v9 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v9->SameTebFlags &= ~0x8000u;
  if ( !v8 )
  {
    LastError = GetLastError();
    if ( sub_1801337CC(LastError) )
      LastError = BrokeredMoveFileExW(1LL, lpExistingFileName, lpNewFileName, 2LL);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v5) = LastError == 0;
  return v5;
}
