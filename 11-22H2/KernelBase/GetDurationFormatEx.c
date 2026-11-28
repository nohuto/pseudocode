/*
 * XREFs of GetDurationFormatEx @ 0x1801473B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180147458 @ 0x180147458 (sub_180147458.c)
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
  __int64 NamedLocaleHashNode; // rax
  ULONG v12; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( !NamedLocaleHashNode || cchDuration < 0 || !lpDurationStr && cchDuration || lpDuration && ullDuration )
  {
    v12 = 87;
  }
  else
  {
    if ( (dwFlags & 0xBFFFFFFF) == 0 && (!lpFormat || (dwFlags & 0x80000000) == 0) )
      return sub_180147458(
               NamedLocaleHashNode,
               (_DWORD)lpDurationStr,
               (_DWORD)lpDuration,
               ullDuration,
               (__int64)lpFormat,
               (__int64)lpDurationStr,
               cchDuration);
    v12 = 1004;
  }
  RtlSetLastWin32Error(v12);
  return 0;
}
