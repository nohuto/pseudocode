/*
 * XREFs of SetFileAttributesFromAppW @ 0x1800FE3C0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall SetFileAttributesFromAppW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  struct _TEB *v4; // rcx
  BOOL v5; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL v8; // ecx
  struct _TEB *v9; // rax

  v4 = NtCurrentTeb();
  v5 = 0;
  LastError = 0;
  SameTebFlags = v4->SameTebFlags;
  v4->SameTebFlags = SameTebFlags | 0x8000;
  v8 = SetFileAttributesW(lpFileName, dwFileAttributes);
  v9 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v9->SameTebFlags &= ~0x8000u;
  if ( !v8 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredSetFileAttributesW(1LL, lpFileName, dwFileAttributes);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v5) = LastError == 0;
  return v5;
}
