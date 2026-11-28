/*
 * XREFs of TlsFree @ 0x1801024E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall TlsFree(DWORD dwTlsIndex)
{
  NTSTATUS v1; // eax

  v1 = RtlTlsFree(dwTlsIndex);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
