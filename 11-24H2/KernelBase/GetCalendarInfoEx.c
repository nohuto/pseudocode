/*
 * XREFs of GetCalendarInfoEx @ 0x18005DFA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  int v9; // edi
  __int64 NamedLocaleHashNode; // rax

  v9 = (int)lpReserved;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(
             NamedLocaleHashNode,
             Calendar,
             v9,
             CalType,
             (__int64)lpCalData,
             cchData,
             (__int64)lpValue);
  SetLastError_0(0x57u);
  return 0;
}
