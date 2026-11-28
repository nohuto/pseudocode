/*
 * XREFs of InetNtopW @ 0x1801AC010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCWSTR __stdcall InetNtopW(INT Family, const void *pAddr, PWSTR pStringBuf, size_t StringBufSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
