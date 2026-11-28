/*
 * XREFs of ReplaceFileFromAppW @ 0x18012C960
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     ReplaceFileW @ 0x1800656E0 (ReplaceFileW.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012C0BC (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall ReplaceFileFromAppW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  struct _TEB *v8; // rcx
  BOOL v9; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL v14; // ecx
  struct _TEB *v15; // rax

  v8 = NtCurrentTeb();
  v9 = 0;
  LastError = 0;
  SameTebFlags = v8->SameTebFlags;
  v8->SameTebFlags = SameTebFlags | 0x8000;
  v14 = ReplaceFileW(lpReplacedFileName, lpReplacementFileName, lpBackupFileName, dwReplaceFlags, lpExclude, lpReserved);
  v15 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v15->SameTebFlags &= ~0x8000u;
  if ( !v14 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredReplaceFileW(1LL, lpReplacedFileName, lpReplacementFileName, lpBackupFileName, dwReplaceFlags);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v9) = LastError == 0;
  return v9;
}
