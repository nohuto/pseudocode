/*
 * XREFs of ReportEventW @ 0x180180A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ReportEventW(
        HANDLE hEventLog,
        WORD wType,
        WORD wCategory,
        DWORD dwEventID,
        PSID lpUserSid,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCWSTR *lpStrings,
        LPVOID lpRawData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
