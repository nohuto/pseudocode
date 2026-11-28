/*
 * XREFs of MoveFileFromAppW @ 0x18012C7B0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MoveFileWithProgressW @ 0x18007B0E0 (MoveFileWithProgressW.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012C0BC (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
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
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredMoveFileExW(1LL, lpExistingFileName, lpNewFileName, 2LL);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v5) = LastError == 0;
  return v5;
}
