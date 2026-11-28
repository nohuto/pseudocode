/*
 * XREFs of ReportEventA @ 0x1801537C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ReportEventA(
        HANDLE hEventLog,
        WORD wType,
        WORD wCategory,
        DWORD dwEventID,
        PSID lpUserSid,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCSTR *lpStrings,
        LPVOID lpRawData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
