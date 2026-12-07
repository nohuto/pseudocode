/*
 * XREFs of RtlStringCchCopyW
 * Callers:
 *     RaidGetStorageAdapterSerialNumberProperty
 *     StorCreateSystemLogEntry
 * Callees:
 *     RtlStringCopyWorkerW
 */

NTSTATUS __stdcall RtlStringCchCopyW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTATUS result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    return RtlStringCopyWorkerW(pszDest, cchDest, (size_t *)pszSrc, pszSrc, v4);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return result;
}
