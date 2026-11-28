/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C0026F10
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C000BD70 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
