/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C0026E00
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C000BB50 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
