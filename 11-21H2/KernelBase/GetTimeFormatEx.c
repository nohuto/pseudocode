/*
 * XREFs of GetTimeFormatEx @ 0x18007B370
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v7; // ebx
  int v8; // edi
  int NamedLocaleHashNode; // eax

  v7 = (int)lpFormat;
  v8 = (int)lpTime;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
  return GetTimeFormatInternal(NamedLocaleHashNode, dwFlags, v8, v7, lpTimeStr, cchTime);
}
