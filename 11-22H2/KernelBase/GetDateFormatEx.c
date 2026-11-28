/*
 * XREFs of GetDateFormatEx @ 0x1800819F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180064750 @ 0x180064750 (sub_180064750.c)
 *     sub_180081AE4 @ 0x180081AE4 (sub_180081AE4.c)
 */

int __stdcall GetDateFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate,
        LPCWSTR lpCalendar)
{
  int v8; // ebx
  int v9; // esi
  int v10; // ebp
  int NamedLocaleHashNode; // eax

  v8 = 0;
  v9 = (int)lpFormat;
  v10 = (int)lpDate;
  if ( !lpCalendar )
    goto LABEL_2;
  if ( (dwFlags & 0x40000004) == 0x40000000
    && (unsigned int)sub_180064750((__int16 *)lpCalendar, 10, -1, (unsigned int *)&lpCalendar)
    && ((unsigned int)((_DWORD)lpCalendar - 1) <= 0xB || (unsigned int)((_DWORD)lpCalendar - 22) <= 1)
    && (_DWORD)lpCalendar == 6 )
  {
    v8 = 6;
LABEL_2:
    NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
    return sub_180081AE4(NamedLocaleHashNode, dwFlags, v10, v9, (__int64)lpDateStr, cchDate, v8);
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
