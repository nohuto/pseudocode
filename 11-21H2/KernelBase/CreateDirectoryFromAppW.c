/*
 * XREFs of CreateDirectoryFromAppW @ 0x1800FDB70
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x18003E670 (CreateDirectoryW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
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
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredCreateDirectoryW(1LL, lpPathName, lpSecurityAttributes);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v5) = LastError == 0;
  return v5;
}
