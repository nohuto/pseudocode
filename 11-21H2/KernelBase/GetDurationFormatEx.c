/*
 * XREFs of GetDurationFormatEx @ 0x18010CE10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x18010CEB8 (GetDurationFormatWorker.c)
 */

int __stdcall GetDurationFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDuration,
        ULONGLONG ullDuration,
        LPCWSTR lpFormat,
        LPWSTR lpDurationStr,
        int cchDuration)
{
  HANDLE NamedLocaleHashNode; // rax
  DWORD v12; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
  if ( !NamedLocaleHashNode || cchDuration < 0 || !lpDurationStr && cchDuration || lpDuration && ullDuration )
  {
    v12 = 87;
  }
  else
  {
    if ( (dwFlags & 0xBFFFFFFF) == 0 && (!lpFormat || (dwFlags & 0x80000000) == 0) )
      return GetDurationFormatWorker(
               (_DWORD)NamedLocaleHashNode,
               (_DWORD)lpDurationStr,
               (_DWORD)lpDuration,
               ullDuration,
               (__int64)lpFormat,
               (__int64)lpDurationStr,
               cchDuration);
    v12 = 1004;
  }
  SetLastError_0(v12);
  return 0;
}
