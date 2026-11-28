/*
 * XREFs of DeleteFileFromAppW @ 0x180133BD0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     sub_1801337CC @ 0x1801337CC (sub_1801337CC.c)
 */

BOOL __stdcall DeleteFileFromAppW(LPCWSTR lpFileName)
{
  struct _TEB *v2; // rcx
  BOOL v3; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL v6; // ecx
  struct _TEB *v7; // rax

  v2 = NtCurrentTeb();
  v3 = 0;
  LastError = 0;
  SameTebFlags = v2->SameTebFlags;
  v2->SameTebFlags = SameTebFlags | 0x8000;
  v6 = DeleteFileW(lpFileName);
  v7 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v7->SameTebFlags &= ~0x8000u;
  if ( !v6 )
  {
    LastError = GetLastError();
    if ( sub_1801337CC(LastError) )
      LastError = BrokeredDeleteFileW(1LL, lpFileName);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
