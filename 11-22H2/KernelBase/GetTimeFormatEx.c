/*
 * XREFs of GetTimeFormatEx @ 0x180083560
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  const WCHAR *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = (const WCHAR *)GetNamedLocaleHashNode(lpLocaleName, 0);
  return sub_1800835FC(NamedLocaleHashNode, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
}
