/*
 * XREFs of DeleteFileFromAppW @ 0x1800FDE20
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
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
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredDeleteFileW(1LL, lpFileName);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
