/*
 * XREFs of CopyFileFromAppW @ 0x1800FDAA0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CopyFileW @ 0x1800632A0 (CopyFileW.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall CopyFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  struct _TEB *v5; // rcx
  BOOL v6; // edi
  DWORD LastError; // esi
  __int16 SameTebFlags; // bx
  BOOL v10; // ecx
  struct _TEB *v11; // rax

  v5 = NtCurrentTeb();
  v6 = 0;
  LastError = 0;
  SameTebFlags = v5->SameTebFlags;
  v5->SameTebFlags = SameTebFlags | 0x8000;
  v10 = CopyFileW(lpExistingFileName, lpNewFileName, bFailIfExists);
  v11 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v11->SameTebFlags &= ~0x8000u;
  if ( !v10 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
      LastError = BrokeredCopyFileW(1LL, lpExistingFileName, lpNewFileName, bFailIfExists);
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v6) = LastError == 0;
  return v6;
}
